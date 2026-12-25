// script_parse.h -- ScriptParseSlots: the out-slot block of the script command / condition handlers (OUR file,
// GPL-3.0-or-later; TY1 12-09). A handler zeroes the first slot and hands the block's address to
// Script::ParseParameters (sub_140344ca0, src: COMMONLIB; variadic: one out-pointer per parsed parameter), which stores
// the parsed value (a form pointer, an actor value index, a number) in slot[0]; the next slots are the handler's next
// frame locals (a few handlers preset slot[1]). One type for the ~40 handlers that spelled it `long long x[3]`: the
// block keeps the retail frame (0x18 bytes) and every access as it was.
// Name src: GUESS (confidence: medium) (a placeholder for the handler's own locals).
#pragma once

struct ScriptParseSlots {
    long long slot[3];  // 00  slot[0]: the parsed value; slot[1], slot[2]: the next frame locals
};
static_assert(sizeof(ScriptParseSlots) == 0x18, "ScriptParseSlots layout");
