// bhkCapsuleShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCapsuleShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCapsuleShape.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/hkpCapsuleShape.h"
#include "types/bhkRefObject.h"
#include "types/bhkCapsuleShape.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct Opaque_141088a70_router;

namespace {
// Struct_141088a70_memory: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141088a70_memory {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_141088a70_memory) == 0x10, "Struct_141088a70_memory layout");
}

namespace {
// Struct_141088c00_tlsValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141088c00_tlsValue {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_141088c00_tlsValue) == 0x60, "Struct_141088c00_tlsValue layout");
}
struct hkReferencedObject;
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" hkpCapsuleShape* hkpCapsuleShape_ctor_3b6e0(void* obj, const void* a, const void* b, float radius);  // 140b3b6e0
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141827e28[];
extern "C" char vtbl_141827fe0[];
extern "C" char vtbl_141a844f8[];
extern "C" int DAT_143337858;
extern "C" int DAT_1433378c8;
extern "C" int DAT_1433378e0;
extern "C" float DAT_1417fde5c;
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(char* b) : slot((unsigned*)(b + 0x768)) {
        old = *slot;
        *slot = 0x35;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" char DAT_141826ec8[];
extern "C" char DAT_141827e28[];
extern "C" char DAT_141827fe0[];
extern "C" char DAT_141a844f8[];
extern "C" int DAT_143337948;

// sub_141088a70  name: bhkCapsuleShape::bhkCapsuleShape  // src: GUESS (confidence: high) (ctor chain, vtbl installs, hkpCapsuleShape build)
// sub_141088a70: bhkCapsuleShape constructor (a1 = this, a2/a3 = endpoints, a4 = radius): runs the bhkRefObject
// base ctor chain (vtbl bhkShape -> bhkSphereRepShape -> bhkConvexShape -> bhkCapsuleShape, bumping the three
// instance counters), then builds a 0x50 hkpCapsuleShape from the endpoints scaled by DAT_1417fde5c (alloc tag 0x35,
// hkMemoryRouter via TlsGetValue(DAT_14325a844)+0x58) and installs it via vtbl +0x128. Returns this.
bhkCapsuleShape* bhkCapsuleShape::Construct_141088a70(const float* startPoint /* src: GUESS (high) */, const float* endPoint /* src: GUESS (high) */, float radius /* src: GUESS (high) */) {
    SKD_FN(141088a70);
    this->Construct();
    this->serializable = nullptr;
    (*(void**)this) = vtbl_141826ec8;
    this->materialID = 0;
    ++bhkShape_iCount;
    (*(void**)this) = vtbl_141827e28;
    ++bhkSphereRepShape_iCount;
    (*(void**)this) = vtbl_141827fe0;
    ++bhkConvexShape_iCount;
    (*(void**)this) = vtbl_141a844f8;

    float scale = kFloat_0p0142875;  // src: GUESS (medium)
    __declspec(align(16)) float startScaled[4];  // src: GUESS (medium)
    __declspec(align(16)) float endScaled[4];  // src: GUESS (medium)
    startScaled[0] = startPoint[0] * scale;
    startScaled[1] = startPoint[1] * scale;
    startScaled[2] = startPoint[2] * scale;
    startScaled[3] = 0.0f;
    endScaled[0] = endPoint[0] * scale;
    endScaled[1] = endPoint[1] * scale;
    endScaled[2] = endPoint[2] * scale;
    endScaled[3] = 0.0f;

    unsigned oldTag = core1_tlsAllocTag;  // src: GUESS (medium)
    core1_tlsAllocTag = 0x35;  // havok alloc tag for capsule shape
    Opaque_141088a70_router* router = (Opaque_141088a70_router*)(*(void***)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58));  // src: GUESS (medium)
    Struct_141088a70_memory* memory = (Struct_141088a70_memory*)(char*)((hkMemoryAllocator*)router)->blockAlloc(0x50);  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
    memory->unk08 = 0x50;
    hkpCapsuleShape* shape = hkpCapsuleShape_ctor_3b6e0(memory, startScaled, endScaled, radius * scale);  // src: GUESS (medium)
    this->SetReferencedObject(shape);
    hkReferencedObject_RemoveReference(shape);
    core1_tlsAllocTag = oldTag;
    return this;
}

// sub_141088c00  name: bhkCapsuleShape::CreateHavokShape  // src: GUESS (confidence: medium) (builds a Havok object in a TLS pool block, stores it on self via vtable call, then drops the local r)
void bhkCapsuleShape::CreateHavokShape(void* initA /* src: GUESS (low) */, void* initB /* src: GUESS (low) */, float initF /* src: GUESS (low) */) {
    SKD_FN(141088c00);
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    TagScope tag((char*)tlsData);
    unsigned allocSize = 0x50;  // src: GUESS (medium)
    hkMemoryRouter* tlsValue = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium)
    hkMemoryAllocator* pool = tlsValue->heap;  // src: GUESS (medium)
    Struct_141088a70_memory* block = (Struct_141088a70_memory*)pool->blockAlloc(allocSize);  // src: GUESS (medium)
    block->unk08 = allocSize;
    hkpCapsuleShape* built = hkpCapsuleShape_ctor_3b6e0(block, initA, initB, initF);  // src: GUESS (medium)
    this->SetReferencedObject(built);
    hkReferencedObject_RemoveReference(built);  // drops the local reference after handing it to this
}

// sub_141089080  name: bhkCapsuleShape::bhkCapsuleShape  // src: GUESS (confidence: high) (calls base bhkRefObject ctor, stamps successive vtables and type counters, returns this; folder is b)
// sub_141089080: bhkShape-family constructor; calls base ctor, stamps vtables and bumps type counters, returns this.
bhkCapsuleShape* bhkCapsuleShape::Construct_141089080() {
    SKD_FN(141089080);
    this->Construct();
    (*(void**)this) = bhkShape_vftable;
    this->serializable = nullptr;
    this->materialID = 0;
    ++bhkShape_iCount;
    (*(void**)this) = bhkSphereRepShape_vftable;
    ++bhkSphereRepShape_iCount;
    (*(void**)this) = bhkConvexShape_vftable;
    ++bhkConvexShape_iCount;
    (*(void**)this) = bhkCapsuleShape_vftable;
    ++g_bhkCapsuleShape_count;
    return this;
}
