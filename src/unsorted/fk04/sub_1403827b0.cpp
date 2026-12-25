// name: `anonymous namespace'::ShowGlobalVarsFunctor  // src: LE_MAP (?ShowGlobalVarsFunctor@?A0x341337e7@@YA?AW4ForEachResult@BSContainer@@PAVTESForm@@@Z, matched by unique string "%s = %0.4f")
// sub_1403827b0: prints a TESGlobal's editor ID and value ('f', 'l', or 's') to the console.
#include <stdint.h>
#include "types/ConsoleLog.h"
#include "global_names.h"  // global names

namespace {
// Struct_1403827b0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403827b0_vtbl {
    unsigned char _pad_0[0x190];
    unsigned char unk190[0x8];  // 190  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403827b0_vtbl) == 0x198, "Struct_1403827b0_vtbl layout");
}

extern "C" void* DAT_1431dfb70;
extern "C" float ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

namespace {
struct GlobalForm {
    Struct_1403827b0_vtbl* vtbl;
    char pad08[0x28];
    char type;
    char pad31[3];
    float value;
};
}  // namespace

extern "C" int sub_1403827b0(GlobalForm* form) {
    if (form) {
        char t = form->type;
        if (t == 'f') {
            ConsoleLog* con = (ConsoleLog*)g_pConsoleLog;
            double val = form->value;
            const char* name = (*(const char* (**)(GlobalForm*))(form->vtbl)->unk190)(form);
            ConsoleLog_PrintLine(con, "%s = %0.4f", name, val);
        } else {
            int val;
            if (t == 'l') {
                val = form->value;
            } else {
                if (t != 's') {
                    return true;
                }
                val = (short)form->value;
            }
            ConsoleLog* con = (ConsoleLog*)g_pConsoleLog;
            const char* name = (*(const char* (**)(GlobalForm*))(form->vtbl)->unk190)(form);
            ConsoleLog_PrintLine(con, "%s = %d", name, val);
        }
    }
    return true;
}
