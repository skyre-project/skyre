// name: TLSDispatchAndNotify  // src: GUESS (confidence: low) (Unflagged path fetches a TLS-cached object, calls its vtable slot 9, then calls self's vtable slot 5)
// Conditional TLS-driven vtable dispatch: if (!(a3&1)) { v=sub_140ab06c0(a1,a2); obj=TLS->[0x58]; r=obj->vf[9](obj,a2,v); a1->vf[5](a1,0,0,a2,v,r); }
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ab0970_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ab0970_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140ab0970_tlsData) == 0x60, "Struct_140ab0970_tlsData layout");
}

extern "C" unsigned int hkStatisticsCollector_getReferencedObjectSize(__int64 self, __int64 object);  // 140ab06c0
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" void sub_140ab0970(__int64 self /* src: GUESS (low) */, __int64 handle /* src: GUESS (low) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) == 0) {
        unsigned int key = hkStatisticsCollector_getReferencedObjectSize(self, handle);  // src: GUESS (low)
        hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread data block
        char* tlsObj = (char*)tlsData->heap;  // src: GUESS (medium) object cached at TLS+0x58
        // vtable slot 9 (offset 0x48) on tlsObj
        int dispatchResult = (*(int (**)(void*, __int64, unsigned int))(*(char**)tlsObj + 0x48))(tlsObj, handle, key);  // src: GUESS (medium)
        // vtable slot 5 (offset 0x28) on self
        (*(void (**)(__int64, unsigned int, unsigned int, __int64, unsigned int, int))(*(char**)self + 0x28))(
            self, 0, 0, handle, key, dispatchResult);
    }
}
