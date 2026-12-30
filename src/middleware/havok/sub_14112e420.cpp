// name: hkpMoppDefaultAssembler::addTerminals  // src: HAVOK_SDK (similar code, object vote 0.890, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared int hkpMoppDefaultAssembler::addTerminals(hkpMoppTreeTerminal *,hkpMoppAssemblerNodeInfo const &,hkpMoppAssemblerNodeInfo const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Emits a size-prefixed field byte or dispatches a wide-encoding helper, then walks a[0x30] flags calling sub_14112e540.
#include "types/hkpMoppDefaultAssembler.h"
#include "types/hkpMoppCodeGenerator.h"

namespace {
// Struct_14112e420_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112e420_a3 {
    unsigned char _pad_0[0x44];
    int properties;  // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112e420_a3) == 0x48, "Struct_14112e420_a3 layout");
}

namespace {
// Struct_14112e420_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14112e420_unk20 {
    unsigned char _pad_0[0x14];
    int size;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112e420_unk20) == 0x18, "Struct_14112e420_unk20 layout");
}

namespace {
// Struct_14112e420_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112e420_a2 {
    unsigned char _pad_0[0x30];
    unsigned char propertyCount[0x38];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* primitives;                        // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_14112e420_a2) == 0x70, "Struct_14112e420_a2 layout");
}

namespace {
// Struct_14112e420_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14112e420_a4 {
    unsigned char _pad_0[0x34];
    int baseId;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_14112e420_a4) == 0x38, "Struct_14112e420_a4 layout");
}
extern "C" long long hkpMoppCodeGenerator_addCommand8(void* p, char code, char v);  // 14112ecf0
extern "C" void hkpMoppCodeGenerator_resize(void* p);  // 14112b220
extern "C" void hkpMoppCodeGenerator_addCommand16(void* p, int code, unsigned int v);  // 14112ea80
extern "C" void hkpMoppCodeGenerator_addCommand24(hkpMoppCodeGenerator* p, int code, unsigned int v);  // 14112eb20
extern "C" void hkpMoppCodeGenerator_addCommand32(void* p, int code, unsigned int v);  // 14112ebf0
extern "C" void hkpMoppDefaultAssembler_addProperty(hkpMoppDefaultAssembler* self, int idx, int v);  // 14112e540

extern "C" int sub_14112e420(hkpMoppDefaultAssembler* self /* src: GUESS (medium) */, Struct_14112e420_a2* leftNode /* src: GUESS (medium) */, Struct_14112e420_a3* rightNode /* src: GUESS (medium) */, Struct_14112e420_a4* parentNode /* src: GUESS (medium) */) {
    hkpMoppCodeGenerator* unk20 = (hkpMoppCodeGenerator*)self->codeGenerator;
    int diff = *(int*)(leftNode->primitives) - parentNode->baseId;
    int r12 = unk20->codeSize;
    if ((unsigned int)diff < 0x20) {
        *(char*)((char*)unk20->codeBuffer - (long long)r12 + (long long)unk20->bufferSize - 1) = diff + 0x30;
        if (++unk20->codeSize >= unk20->bufferSize)
            hkpMoppCodeGenerator_resize(unk20);
    } else if ((unsigned int)diff < 0x100) {
        hkpMoppCodeGenerator_addCommand8(unk20, 0x50, diff);
    } else if ((unsigned int)diff < 0x10000) {
        hkpMoppCodeGenerator_addCommand16(unk20, 0x51, diff);
    } else if ((unsigned int)diff < 0x1000000) {
        hkpMoppCodeGenerator_addCommand24(unk20, 0x52, diff);
    } else {
        hkpMoppCodeGenerator_addCommand32(unk20, 0x53, diff);
    }
    int r = 0;
    int* lim = (int*)&leftNode->propertyCount;
    if (*lim > 0) {
        long long leftOffset = (long long)leftNode - (long long)rightNode;
        int* p = &rightNode->properties;
        do {
            if (*(int*)((char*)p + leftOffset - 0x10) && *p)
                hkpMoppDefaultAssembler_addProperty(self, r, *(int*)((char*)p + leftOffset - 0x10));  // retail r8d = the tested value
            ++r;
            ++p;
        } while (r < *lim);
    }
    return ((Struct_14112e420_unk20*)self->codeGenerator)->size - r12;
}
