// name: `anonymous namespace'::bhkClosestRBRayHitCollector::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkpRayHitCollector; the LE vtable of the class has the same number of slots and this function there; 6 of 7 other sourced functions in this slot have the name)
// sub_1410ca950: hkpRayHitCollector scalar deleting dtor (vptr reset, free if flags&1)
#include "types/_A0xa5798209__bhkClosestRBRayHitCollector.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417fde30[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

extern "C" _A0xa5798209__bhkClosestRBRayHitCollector* sub_1410ca950(_A0xa5798209__bhkClosestRBRayHitCollector* self /* src: GUESS (high) */, char flags /* src: GUESS (high) */) noexcept {
    *(void**)self = hkpRayHitCollector_vftable;
    if ((flags & 1) != 0) {
        // flags & 4 selects the thread-local allocator path; otherwise the shared free routine is used
        if ((flags & 4) == 0) {
            char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
            (*(void (**)(void*, void*, int))(*(char**)allocator + 0x10))(allocator, self, 0x70);
            return self;  // src: GUESS (low)
        }
        crt_global_delete(self, 0x70);
    }
    return self;  // src: GUESS (low)
}
