// name: hkMemoryResourceContainer::hkMemoryResourceContainer  // src: HAVOK_SDK (between matched neighbours of the same object 0.840; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkMemoryResourceContainer::hkMemoryResourceContainer(hkFinishLoadedObjectFlag))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryResourceContainer.h"
#include "global_names.h"

namespace {
// Struct_140b33220_offset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b33220_offset {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (low) (field of hkMemoryResourceContainer)
};
}
extern "C" char DAT_1419e66c8[];
extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0

extern "C" hkMemoryResourceContainer* sub_140b33220(hkMemoryResourceContainer* self, int flag /* name src: FO4_PDB */) {
    *(char**)self = hkMemoryResourceContainer_vftable;
    hkStringPtr_ctor_a77c0((char*)&self->name);
    if (flag) {
        int index = 0;
        if (self->children.size > 0) {
            size_t offset = 0;
            do {
                offset += 8;
                ++index;
                ((Struct_140b33220_offset*)(*(char**)((char*)self->children.data + offset - 8)))->parent = (char*)self;
            } while (index < self->children.size);
        }
    }
    return self;
}
