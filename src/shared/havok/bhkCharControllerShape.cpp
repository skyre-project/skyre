// bhkCharControllerShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCharControllerShape.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkCharControllerShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/bhkConvexVerticesShape.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410c8c10_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c8c10_src {
    unsigned char _pad_0[0x4];
    float radius;                        // 04  src: GUESS (low)
    long long vertices;                    // 08  src: GUESS (medium)
    int vertexCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410c8c10_src) == 0x20, "Struct_1410c8c10_src layout");
}

namespace {
// Struct_1410c8c10_refObj: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of hkReferencedObject, field names from there)
struct Struct_1410c8c10_refObj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned short memSizeAndFlags;               // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410c8c10_refObj) == 0x10, "Struct_1410c8c10_refObj layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_141a92998[];
extern "C" long long hkpConvexVerticesShape_ctor_3a870(void* p, void* lhs, void* q, float f);  // 140c3a870
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(char* tls /* src: GUESS (medium) */) : slot((unsigned*)(tls + 0x768)), old(*slot) { *slot = 0x36; }
    ~TagScope() { *slot = old; }
};
}
extern "C" void* bhkConvexVerticesShape_dtor_ae250(bhkConvexVerticesShape*, unsigned int);  // 1410ae250
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1410c8c10  name: bhkCharControllerShape::Init  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2e of bhkSerializable; 6 of 6 other sourced functions in this slot have the name)
// sub_1410c8c10: TLS-tagged creation of a char-controller shape object, registered via vcalls on a1.
long long bhkCharControllerShape::Init(void* src /* src: GUESS (low) */) {
    SKD_FN(1410c8c10);
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (medium)
    TagScope tag((char*)tls);  // src: GUESS (medium)
    struct {
        long long v9;
        int v10;
        int v11;
    } tmp;  // src: GUESS (low)
    tmp.v10 = ((Struct_1410c8c10_src*)src)->vertexCount;
    tmp.v11 = 0x10;
    tmp.v9 = ((Struct_1410c8c10_src*)src)->vertices;
    // per-thread allocator context, read from TLS slot
    char* tlsCtx = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium)
    Struct_1410c8c10_refObj* refObj = (Struct_1410c8c10_refObj*)(*(void* (**)(void*, unsigned int))(*(char**)tlsCtx + 8))(tlsCtx, 0x90);  // src: GUESS (medium)
    refObj->memSizeAndFlags = 0x90;
    hkpConvexVerticesShape_ctor_3a870(refObj, &tmp, ((Struct_1410c8c10_src*)src)->unk18, ((Struct_1410c8c10_src*)src)->radius);
    refObj->vtbl = hkCharControllerShape_vftable;
    this->SetReferencedObject((hkReferencedObject*)refObj);
    hkReferencedObject_RemoveReference((hkReferencedObject*)refObj);
    long long result = ((long long (*)(void*, void*))(*(const bhkCharControllerShape_vtbl**)(this))->PostInit)(this, src);  // src: GUESS (low)
    return result;
}

// sub_1410c91d0  name: bhkCharControllerShape::~bhkCharControllerShape  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkCharControllerShape, by order between named slots)
// sub_1410c91d0: call sub_1410ae250(this, flags); if (flags & 1) sub_1415a743c(this, 0x28); return this.
bhkCharControllerShape* bhkCharControllerShape::DeletingDtor(unsigned int freeFlags /* src: GUESS (high) */) {
    SKD_FN(1410c91d0);
    unsigned char deleteFlags = freeFlags;  // src: GUESS (confidence: medium)
    bhkConvexVerticesShape_dtor_ae250(this, freeFlags);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}
