// bhkConvexVerticesShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkConvexVerticesShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkConvexVerticesShape.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/hkReferencedObject.h"
#include "types/bhkRefObject.h"
#include "types/bhkConvexVerticesShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410af440_shapeInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410af440_shapeInfo {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    long long unk08;                    // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410af440_shapeInfo) == 0x18, "Struct_1410af440_shapeInfo layout");
}

namespace {
// Struct_1410af440_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410af440_block {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1410af440_block) == 0x10, "Struct_1410af440_block layout");
}
struct RefObj;
extern "C" long long hkpConvexVerticesShape_ctor_3a870(void* p /* src: GUESS (low) */, void* info /* src: GUESS (low) */, void* ext /* src: GUESS (low) */, float scale /* src: GUESS (low) */);  // 140c3a870
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj /* src: GUESS (low) */);  // 140aa2770
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" char DAT_141a8c688[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" int DAT_143338890;
extern "C" unsigned long DAT_14369a278;
extern "C" unsigned long DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
struct Info {
    long long p;
    int a;
    int b;
};
}

// sub_1410af440  name: bhkConvexVerticesShape::bhkConvexVerticesShape  // src: EXE (stores the vtables bhkShape -> bhkSphereRepShape -> bhkConvexShape -> bhkConvexVerticesShape into its object in this order (RTTI))
// Constructs a bhk convex-vertices shape in place from a shape-info record (sub_1410af440).
bhkConvexVerticesShape* bhkConvexVerticesShape::Construct_1410af440(char* shapeInfo /* src: GUESS (medium) */) {
    SKD_FN(1410af440);
    this->Construct();
    this->serializable = 0;
    (*(void**)this) = bhkShape_vftable;
    this->materialID = 0;
    ++bhkShape_iCount;
    (*(void**)this) = bhkSphereRepShape_vftable;
    ++bhkSphereRepShape_iCount;
    (*(void**)this) = bhkConvexShape_vftable;
    ++bhkConvexShape_iCount;
    (*(void**)this) = bhkConvexVerticesShape_vftable;
    {
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) per-thread block
        TagScope g((unsigned*)&tls->allocTag, 0x35);  // src: GUESS (low) RAII guard restoring TLS slot
        Info info;  // src: GUESS (low) shape-info record passed to the shape factory
        info.a = ((Struct_1410af440_shapeInfo*)shapeInfo)->unk10;
        info.b = 0x10;
        info.p = ((Struct_1410af440_shapeInfo*)shapeInfo)->unk08;
        void* allocator = *(void**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (medium) memory manager
        Struct_1410af440_block* block = (Struct_1410af440_block*)(*(void* (**)(void*, unsigned))(*(char**)allocator + 8))(allocator, 0x90);  // src: GUESS (medium) allocated 0x90-byte block
        block->unk08 = 0x90;
        hkReferencedObject* shape = (hkReferencedObject*)hkpConvexVerticesShape_ctor_3a870(block, &info, shapeInfo + 0x18, ((Struct_1410af440_shapeInfo*)shapeInfo)->unk04);  // src: GUESS (medium) new shape object
        this->SetReferencedObject(shape);
        hkReferencedObject_RemoveReference(shape);
        this->PostInit(shapeInfo);
    }
    ++g_bhkConvexVerticesShape_count;
    return this;
}
