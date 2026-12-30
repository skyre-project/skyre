// name: GFxLoadProcess::AddImportData  // src: FO4_PDB (order: Scaleform::GFx::LoadProcess::AddImportData; same size, bytes alike, no other candidate close; FO4 size 94, here 94)
// sub_140df8650: assigns a sequential ID to a node and appends it to a queue/list
#include "types/Struct_140df8650.h"
#include <stdint.h>

namespace {
// Struct_140df8650_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df8650_tail {
    unsigned char _pad_0[0x28];
    void* pimportData;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140df8650_tail) == 0x30, "Struct_140df8650_tail layout");
}

namespace {
// Struct_140df8650_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df8650_a2 {
    unsigned char _pad_0[0x24];
    unsigned int importIndex;                 // 24  src: GUESS (medium)
    void* unk28;                        // 28
};
static_assert(sizeof(Struct_140df8650_a2) == 0x30, "Struct_140df8650_a2 layout");
}

namespace {
// Struct_140df8650_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df8650_v2 {
    unsigned char _pad_0[0x100];
    void* firstImport;                       // 100  src: GUESS (medium)
    void* lastImport;                       // 108  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df8650_v2) == 0x110, "Struct_140df8650_v2 layout");
}

extern "C" void sub_140df8650(Struct_140df8650* self, Struct_140df8650_a2* pimportData /* src: GUESS (medium) */) {
    pimportData->importIndex = self->unk344;
    self->unk344 += 1;
    if (!self->unk368)
        self->unk368 = pimportData;
    Struct_140df8650_v2* unk38 = (Struct_140df8650_v2*)self->loadTaskData;
    if (!unk38->firstImport) {
        unk38->firstImport = pimportData;
        unk38->lastImport = pimportData;
        self->unk350 += 1;
    } else {
        Struct_140df8650_tail* tail = (Struct_140df8650_tail*)unk38->lastImport;
        tail->pimportData = pimportData;
        unk38->lastImport = pimportData;
        self->unk350 += 1;
    }
}
