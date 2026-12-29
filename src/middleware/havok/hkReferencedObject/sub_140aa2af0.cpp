#include "global_names.h"
// name: hkReferencedObject::lockAll  // src: HAVOK_SDK (called from a matched function 0.707; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkReferencedObject::lockAll(void))
// sub_140aa2af0 -- recursive enter of a TLS-tagged critical section object (DAT_14325a808, TLS index DAT_14325a840):
// if TlsGetValue(idx)==0x23df4554 (already owner) ++obj->+0x14; else EnterCriticalSection(obj+0x28), obj->+0x14=1, TlsSetValue(idx, tag).

namespace {
// Struct_140aa2af0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa2af0_o {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
    unsigned char _pad_18[0x10];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140aa2af0_o) == 0x30, "Struct_140aa2af0_o layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long idx, void* v);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" char* DAT_14325a808;
extern "C" unsigned long DAT_14325a840;

extern "C" void sub_140aa2af0() {
    Struct_140aa2af0_o* o = (Struct_140aa2af0_o*)hkSingleton_hkReferencedObjectLock_s_instance;
    if ((int)(long long)TlsGetValue(hkReferencedObjectLock_s_lockedAll) == 0x23df4554) {
        ++o->unk14;
        return;
    }
    EnterCriticalSection(&o->unk28);
    o->unk14 = 1;
    TlsSetValue(hkReferencedObjectLock_s_lockedAll, (void*)0x23df4554);
}
