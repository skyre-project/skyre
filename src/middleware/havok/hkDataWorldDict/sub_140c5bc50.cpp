// name: hkDataWorldDict::newObject  // src: HAVOK_SDK (vtable slot 0x4 of hkDataWorldDict, declared by hkDataWorld: hkDataObjectImpl* newObject(hkDataClass* klass))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5bc50: alloc+init hkDataObjectDict (0x28 bytes), register in owner list, set first-slot if empty.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkDataObjectImpl.h"
#include "types/Struct_140c5bc50.h"
#include "types/hkDataWorldDict.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c5bc50_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5bc50_v5 {
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x2];
    int unk0C;                          // 0C
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
};
static_assert(sizeof(Struct_140c5bc50_v5) == 0x28, "Struct_140c5bc50_v5 layout");
}

namespace {
// Struct_140c5bc50_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5bc50_v6 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140c5bc50_v6) == 0x10, "Struct_140c5bc50_v6 layout");
}

extern "C" DWORD DAT_14325a844;
extern "C" char DAT_141a17680[];

extern "C" void hkSerializeMultiMap_insert_61700(void* list, void* obj, void** out);  // 140c61700

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkDataObjectImpl* /* src: LE_MAP */ sub_140c5bc50(hkDataWorldDict* self, void** parentRef /* src: GUESS (medium) */) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    Struct_140c5bc50_v5* unk48 = (Struct_140c5bc50_v5*)Value->heap->blockAlloc(0x28);
    unk48->unk08 = 0x28;
    Struct_140c5bc50_v6* unk10 = (Struct_140c5bc50_v6*)*parentRef;
    *(unsigned long long*)&unk48->unk08 = 0xffff;
    unk48->unk00 = hkDataObjectDict_vftable;
    if (unk10)
        ++unk10->unk0C;
    unk48->unk10 = unk10;
    unk48->unk18 = 0;
    unk48->unk20 = 0;
    unk48->unk24 = 0x80000000;
    ++unk48->unk0C;
    char* unk00 = (char*)unk48->unk00;
    Struct_140c5bc50* tracker = (Struct_140c5bc50*)self->tracker;
    void* objHandle = unk48;
    void* newObject = (*(void* (**)(void*))(unk00 + 0x10))(unk48);
    hkSerializeMultiMap_insert_61700(&tracker->unk50, newObject, &objHandle);
    void* result = unk48;
    if (!tracker->unk48)
        tracker->unk48 = unk48;
    return (hkDataObjectImpl*)result;
}
