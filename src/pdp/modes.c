#include <pdp/modes.h>

#include <stdio.h>

word read_with_mode(ctx_t *ctx, byte operand) {
	word address, value;
	byte mode = operand >> 3;
	byte reg = operand & 0x7;

	printf("mode: %o\n\n", mode);

	switch(mode) {
		case 0:
			return ctx->cpu.r[reg];

		case 1:
			address = ctx->cpu.r[reg];
			return ctx->ram[address];

		case 2:
			address = ctx->cpu.r[reg];
			value = ctx->ram[address];
			ctx->cpu.r[reg] += 2;

			return value;
	}

	return 0;
}
