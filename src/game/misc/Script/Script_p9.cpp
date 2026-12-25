// Script: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script.h
#include "types/Script.h"
#include "types/script.h"
extern "C" void* sub_1409ca290(void* self, void* fn, bool flag);
extern "C" void EmptyFunction_cb910(void*, void*);  // 1409cb910

// sub_1409cadf0  name: Script_ForwardSourceFilesWithFlag  // src: GUESS (confidence: low) (thin wrapper passing obj+8 with a stub callback and true to sub_1409ca290)
void* Script::sub_1409cadf0() {
    SKD_FN(1409cadf0);
    try {
        // Passes the sourceFiles sub-object at +8, not the base.
        return sub_1409ca290(&this->sourceFiles, ((char*)&EmptyFunction_cb910), true);
    } catch (...) {
        throw;
    }
}
