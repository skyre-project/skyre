// name: ReleaseRefCountedRecords  // src: GUESS (confidence: low) (walks count 0x18-stride records backwards, decrements refcounts, calls manager release hook at zero)
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// sub_140e3e500 -- walk n 0x18-stride records backwards from base+n*0x18-8; for each
// non-null refcounted ptr: if (--rc == 0) { sub_140d403b0(obj); mgr->vtbl[0x60/8](mgr, obj); }
extern "C" void* DAT_143275ae0;
extern "C" void GFxTextFormat_dtor(void* obj);  // 140d403b0

extern "C" void sub_140e3e500(char* records /* src: GUESS (medium) */, u64 count /* src: GUESS (medium) */) {
    if (count != 0) {
        char* cursor = (char*)&((long long(*)[3])records)[count - 1][2];  // src: GUESS (medium) last record, walking backwards
        do {
            int* refObj = *(int**)cursor;  // src: GUESS (medium) refcounted object pointer
            if (refObj != nullptr) {
                *refObj = *refObj - 1;
                if (*refObj == 0) {
                    GFxTextFormat_dtor(refObj);
                    void** mgr = (void**)GMemory_pGlobalHeap;  // src: GUESS (medium) manager global
                    // vtbl slot 0x60 is the release hook for the last reference
                    ((void (*)(void*, void*))(*(const GMemoryHeap_vtbl**)mgr)->Free)(mgr, refObj);  // class: RECORDED (memory, call not seen)
                }
            }
            cursor -= 0x18;
            --count;
        } while (count != 0);
    }
}
