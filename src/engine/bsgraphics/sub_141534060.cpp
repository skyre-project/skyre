// name: BSTriShape::GetTriangleIndexData  // src: GUESS (confidence: low) (returns 3x a count field and writes a lookup-derived buffer to outPtr; triangle-index shape is a gue)
// sub_141534060: sets TLS tag 0x26 around a lookup via sub_14100d7e0; returns 3*word[a1+0x158] when a1->0x138->0x28 is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141534060_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141534060_outPtr {
    void* indexBuffer;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141534060_outPtr) == 0x8, "Struct_141534060_outPtr layout");
}

// Opaque_14100d7e0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14100d7e0_context;

// Opaque_141534060_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141534060_unusedA2;

// Opaque_141534060_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141534060_unusedA3;

namespace {
// Struct_141534060_self_unk138: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141534060_self::unk138; class not known)
struct Struct_141534060_self_unk138 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_141534060_self_unk138) == 0x30, "Struct_141534060_self_unk138 layout");
}

namespace {
// Struct_141534060_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141534060_self {
    unsigned char _pad_0[0x138];
    Struct_141534060_self_unk138* geometryData;  // 138  src: GUESS (low)
    unsigned char _pad_140[0x18];
    unsigned short triangleCount;  // 158  src: GUESS (medium)
    unsigned char _pad_15A[0x6];
};
static_assert(sizeof(Struct_141534060_self) == 0x160, "Struct_141534060_self layout");
}

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_143331f40[];
extern "C" void* CreateIndexBuffer(void* obj, unsigned int n, void* p, bool f);  // 14100d7e0

namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TagScope(int* s /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : slot(s) {
        old = *s;
        *s = v;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" unsigned int sub_141534060(Struct_141534060_self* self /* src: GUESS (medium) */, Opaque_141534060_unusedA2* unusedA2 /* src: GUESS (low) */, Opaque_141534060_unusedA3* unusedA3 /* src: GUESS (low) */, Struct_141534060_outPtr* outPtr /* src: GUESS (medium) */) {
    // TLS block for the current thread; the tag slot lives at +0x768
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    TagScope tagScope((int*)&tlsBlock->memContext, 0x26);  // src: GUESS (medium)
    unsigned int result = 0;  // src: GUESS (medium)
    Opaque_14100d7e0_context* lookupObj = (Opaque_14100d7e0_context*)self->geometryData->unk28;  // src: GUESS (low)
    if (lookupObj) {
        result = 3 * self->triangleCount;
        outPtr->indexBuffer = CreateIndexBuffer(BSGraphics_gRenderer, result, lookupObj, true);
    }
    return result;
}
