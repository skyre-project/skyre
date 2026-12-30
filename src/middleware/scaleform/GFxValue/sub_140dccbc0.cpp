// name: GASSharedObject::Flush::DataWriter::~DataWriter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.818; a local class of GASSharedObject::Flush)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140d1d870.h"
#include "types/GMemoryHeap.h"
#include "types/GVClass_141a23598.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dccbc0_entries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dccbc0_entries {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (low)
};
}
extern "C" char DAT_141a23598[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140dccbc0(GVClass_141a23598* self) {
    Struct_140d1d870* unk08 = (Struct_140d1d870*)self->unk08;
    if (unk08) {
        char* entries;
        long long offset = 0;
        long long remaining = (long long)unk08->unk08 + 1;
        do {
            entries = (char*)self->unk08;
            if (((Struct_140dccbc0_entries*)((char*)entries + offset))->nextInChain != -2)
                *(long long*)(entries + offset + 0x10) = -2;
            offset += 0x18;
            --remaining;
        } while (remaining);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self->unk08);
        self->unk08 = 0;
        ((void**)self)[0] = GASObjectInterface_MemberVisitor_vftable;
        return GASObjectInterface_MemberVisitor_vftable;
    }
    ((void**)self)[0] = GASObjectInterface_MemberVisitor_vftable;
    return GASObjectInterface_MemberVisitor_vftable;
}
