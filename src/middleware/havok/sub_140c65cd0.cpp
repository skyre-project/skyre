// name: hkDataObjectUtil::toResourceWithRegistry  // src: LE_MAP (?toResourceWithRegistry@hkDataObjectUtil@@YAPAVhkResource@@ABVhkDataObject@@PBVhkClassNameRegistry@@@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c65cd0: builds a lookup frame, resolves a TLS-allocated object, and returns it (or 0).
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c65cd0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c65cd0_v6 {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c65cd0_v6) == 0xA, "Struct_140c65cd0_v6 layout");
}
struct RefObj;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned int DAT_14325a844;
extern "C" int hkDataObject_isNull(void* a);  // 140c5ae30
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned long long hkClass_getName(char* a);  // 140ab16c0
extern "C" void hkPackfileData_setContentsWithName(char* a, unsigned long long b);  // 140cbfee0
extern "C" char* hkPackfileData_ctor(char* self);  // 140cbf540
extern "C" void Copier_deepCopyToNative(void* a, void* b, void* c);  // 140c66710
extern "C" void sub_140c66db0(void* a, unsigned long long b);
extern "C" long long Copier_dtor(void* self);  // 140c662c0

#define FR_Q(off) (*(long long*)(F + (off)))
#define FR_D(off) (*(int*)(F + (off)))
#define FR_U(off) (*(unsigned int*)(F + (off)))

struct Opaque_140c65cd0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140c65cd0(Opaque_140c65cd0_a1* implPtr /* src: GUESS (medium) */, long long rootObj /* src: GUESS (medium) */) {
    long long result = 0;
    unsigned char F[0x90];
    FR_Q(0x00) = 0;
    FR_D(0x08) = 0;
    FR_U(0x0c) = 0x80000000;
    FR_Q(0x10) = 0;
    FR_D(0x18) = 0;
    FR_U(0x1c) = 0x80000000;
    FR_Q(0x20) = 0;
    FR_D(0x28) = 0;
    FR_Q(0x2c) = -1;
    FR_Q(0x38) = 0;
    FR_D(0x40) = 0;
    FR_U(0x44) = 0xFFFFFFFF;
    FR_Q(0x48) = 0;
    FR_D(0x50) = 0;
    FR_U(0x54) = 0x80000000;
    FR_Q(0x58) = 0;
    FR_D(0x60) = 0;
    FR_U(0x64) = 0x80000000;
    if (rootObj)
        hkReferencedObject_AddReference((char*)rootObj);
    FR_Q(0x68) = rootObj;
    FR_Q(0x70) = 0;
    FR_D(0x78) = 0;
    if (!hkDataObject_isNull(implPtr)) {
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = Value->heap;
        unsigned int sz = 0x98;
        Struct_140c65cd0_v6* packfileObj = (Struct_140c65cd0_v6*)o->blockAlloc(sz);
        packfileObj->allocSize = 0x98;
        long long packfileData = (long long)hkPackfileData_ctor((char*)packfileObj);
        long long savedPackfileData = packfileData;
        if (FR_Q(0x70) && FR_Q(0x70) != packfileData)
            hkReferencedObject_RemoveReference((RefObj*)FR_Q(0x70));
        FR_Q(0x70) = savedPackfileData;
        Copier_deepCopyToNative(F, F + 0x80, implPtr);
        if (FR_Q(0x80) && FR_Q(0x88) != 0) {
            long long rootClass = FR_Q(0x88);
            sub_140c66db0(F, FR_Q(0x70));
            long long resource = FR_Q(0x70);
            unsigned long long className = hkClass_getName((char*)rootClass);
            ((void (*)(char*, unsigned long long, unsigned long long))&hkPackfileData_setContentsWithName)((char*)resource, FR_Q(0x80), className);
            long long resourceOut = FR_Q(0x70);
            hkReferencedObject_AddReference((char*)resourceOut);
            if (FR_Q(0x70))
                hkReferencedObject_RemoveReference((RefObj*)FR_Q(0x70));
            FR_Q(0x70) = 0;
            result = resourceOut;
        } else {
            if (FR_Q(0x70))
                hkReferencedObject_RemoveReference((RefObj*)FR_Q(0x70));
            FR_Q(0x70) = 0;
        }
    }
    Copier_dtor(F);
    return result;
}
