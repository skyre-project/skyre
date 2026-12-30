// name: GASObject::Finalize_GC  // src: SCALEFORM_SDK (called from a matched function 0.844, 2 matched callees agree; declared void GASObject::Finalize_GC(void))
// sub_140d125c0: tears down/updates sub-objects at +0x38, +0x58, +0x28 of a1 and dispatches via DAT_143275ae0 vtable +0x60.
#include "types/Struct_140d125c0.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d125c0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d125c0_v4 {
    void* userData;                        // 00  src: GUESS (low)
    void* handler;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d125c0_v4) == 0x10, "Struct_140d125c0_v4 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" long long GHashSetBase_dtor_11640(char* a);  // 140d11640
extern "C" void GHashSetBase_dtor(char* a);  // 140d115b0
extern "C" void sub_140cf8160(char* a, char* b, char* c, char* d);

extern "C" long long sub_140d125c0(Struct_140d125c0* self) {
    long long result;
    char* unk58;
    Struct_140d125c0_v4* unk28;
    char* unk08;

    result = GHashSetBase_dtor_11640((char*)&self->unk38);
    unk58 = (char*)self->unk58;
    if (unk58) {
        GHashSetBase_dtor(unk58);
        result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, self->unk58);
    }
    unk28 = (Struct_140d125c0_v4*)self->unk28;
    if (unk28) {
        unk08 = (char*)unk28->handler;
        if (unk08) {
            sub_140cf8160(unk08, 0, 0, 0);
            (*(void (**)(void*, void*, void*))(*(char**)unk08 + 8))(unk08, unk28->userData, &self->unk20);
            unk28 = (Struct_140d125c0_v4*)self->unk28;
        }
        return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk28);
    }
    return result;
}
