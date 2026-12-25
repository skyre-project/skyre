// bhkCylinderShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCylinderShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCylinderShape.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "types/bhkCylinderShape.h"
#include "types/bhkRefObject.h"
#include "types/Struct_1410b04e0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410b0020_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0020_ctx {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410b0020_ctx) == 0x60, "Struct_1410b0020_ctx layout");
}

namespace {
// Struct_1410b0020_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b0020_mem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410b0020_mem) == 0x10, "Struct_1410b0020_mem layout");
}
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void* hkpCylinderShape_ctor_42980(void* mem, const void* a, const void* b, float c, float d);  // 140b42980
extern "C" unsigned long DAT_14369a278;
extern "C" unsigned long DAT_14325a844;
extern "C" float DAT_1420c288c;
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (high)
    unsigned old;  // src: GUESS (high)
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" char DAT_141a8c9f8[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_1433388a8;

// sub_1410b0020  name: bhkCylinderShape::Init  // src: LE_MAP (?Init@bhkCylinderShape@@QAEXABVhkVector4@@0M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.1, 4.6 above the next one)
// sub_1410b0020: TLS-tagged factory alloc via vtable, call sub_140b42980, dispatch on a1 vtbl+0x128, release.
void bhkCylinderShape::Init(void* dataA /* src: GUESS (low) */, void* dataB /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(1410b0020);
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (low)
    TagScope tag((unsigned*)&tlsBlock->allocTag, 0x35);  // src: GUESS (medium) (RAII restore of TLS tag)
    hkMemoryRouter* ctx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* allocator = ctx->heap;  // src: GUESS (medium)
    Struct_1410b0020_mem* mem = (Struct_1410b0020_mem*)allocator->blockAlloc(0x70);  // src: GUESS (medium)
    mem->unk08 = 0x70;
    hkReferencedObject* created = (hkReferencedObject*)hkpCylinderShape_ctor_42980(mem, dataA, dataB, scale, hkConvexShapeDefaultRadius);  // src: GUESS (medium)
    this->SetReferencedObject(created);
    hkReferencedObject_RemoveReference(created);
}

// sub_1410b04e0  name: bhkCylinderShape::bhkCylinderShape  // src: GUESS (confidence: high) (calls base ctor bhkRefObject, installs successive vtables, bumps per-class counters, returns this)
// ctor: bhkCylinderShape-chain constructor (base ctor sub_141082510, vtable chain, counter bumps), returns this
bhkCylinderShape* bhkCylinderShape::Construct() {
    SKD_FN(1410b04e0);
    Struct_1410b04e0* const self_ = (Struct_1410b04e0*)this;  // src: GUESS (low)
    this->bhkRefObject::Construct();
    // each step installs the next class's vtable, then bumps that class's instance counter
    ((void**)this)[0] = bhkShape_vftable;
    ((void**)this)[3] = 0;
    self_->materialID = 0;
    bhkShape_iCount++;
    ((void**)this)[0] = bhkSphereRepShape_vftable;
    bhkSphereRepShape_iCount++;
    ((void**)this)[0] = bhkConvexShape_vftable;
    bhkConvexShape_iCount++;
    ((void**)this)[0] = bhkCylinderShape_vftable;
    g_bhkCylinderShape_count++;
    return this;  // src: GUESS (low)
}
