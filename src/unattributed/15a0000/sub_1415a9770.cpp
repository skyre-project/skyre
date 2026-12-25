// name: RunStaticInitializers  // src: GUESS (confidence: low) (walks a global function-pointer table, calling each non-null slot; the end bound is the start addres)
// sub_1415a9770: iterate pointer table at 0x141c87fb8, calling each non-null entry
#include "global_names.h"  // global names
extern "C" char DAT_141c87fb8[];
extern "C" void crt_guard_dispatch_icall_nop();  // 141627b90

extern "C" void sub_1415a9770() {
    void (**entry)(void);  // src: GUESS (medium) loop cursor over the table
    void (** volatile tableEnd)(void);  // src: GUESS (medium) one-past-end of the table
    tableEnd = (void (**)(void))str_Empty_20;
    // Walk the table; skip null slots, call the rest.
    for (entry = (void (**)(void))str_Empty_20; entry < tableEnd; ++entry) {
        if (*entry)
            (*entry)();
    }
}
