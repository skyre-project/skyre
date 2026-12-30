// bhkMoppBvTreeShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkMoppBvTreeShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkMoppBvTreeShape.cpp.
#include "types/bhkMoppBvTreeShape.h"
#include "types/bhkShape.h"
#include "types/bhkRefObject.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410b2870_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b2870_inner {
    unsigned char _pad_0[0x20];
    unsigned char shapeContainer[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b2870_inner) == 0x28, "Struct_1410b2870_inner layout");
}

namespace {
// Struct_1410b2870_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410b2870_a2 {
    unsigned char _pad_0[0x10];
    void* referencedObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b2870_a2) == 0x18, "Struct_1410b2870_a2 layout");
}
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self);  // 141082510
extern "C" void* hkpMoppCompilerInput_ctor(void* a1);  // 1410ec5f0
extern "C" void* hkpMoppUtility_buildCode(void* container, char* input, void* reindexedTerminals);  // 1410ec6c0
extern "C" char vtbl_141826ec8[];
extern "C" char vtbl_141865eb0[];
extern "C" char vtbl_141a8d9c0[];
extern "C" float DAT_141b5be28;
extern "C" int DAT_143337858;
extern "C" int DAT_143337990;
extern "C" int DAT_143338908;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct BaseGuard {
    void** p;
    __forceinline BaseGuard(void** self) : p(self) {
        bhkRefObject_ctor((bhkRefObject*)self);
    }
    __forceinline ~BaseGuard() {}
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct CreateData {
    int f0;
    int pad4;
    void* f8;
    void* f10;
    float f18;
    int pad1C;
};
}

// sub_1410b2870  name: bhkMoppBvTreeShape::bhkMoppBvTreeShape  // src: GUESS (confidence: high) (calls bhkRefObject base ctor, sets vtables in sequence, builds MOPP data from shape arg)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410b2870: bhkMoppBvTreeShape constructor with MOPP build
bhkMoppBvTreeShape* bhkMoppBvTreeShape::Construct(void* sourceData /* src: GUESS (medium) */, char buildFlag /* src: GUESS (medium) */) {
    SKD_FN(1410b2870);
    bhkShape* const self_ = this;
    BaseGuard base((void**)this);
    self_->serializable = nullptr;
    *(void**)this = vtbl_141826ec8;
    this->materialID = 0;
    _InterlockedIncrement((volatile long*)&bhkShape_iCount);
    *(void**)this = vtbl_141865eb0;
    _InterlockedIncrement((volatile long*)&bhkBvTreeShape_iCount);
    *(void**)this = vtbl_141a8d9c0;
    _InterlockedIncrement((volatile long*)&g_bhkMoppBvTreeShape_count);

    {
        TagScope tag(0x39);
        CreateData cd;
        cd.f0 = 0;
        cd.f10 = nullptr;
        cd.f18 = kFloat_1_copy10;
        cd.f8 = ((Struct_1410b2870_a2*)sourceData)->referencedObject;

        char buf[0x30];
        hkpMoppCompilerInput_ctor(buf);
        buf[0x1e] = buildFlag;

        Struct_1410b2870_inner* inner = (Struct_1410b2870_inner*)*(char**)&((Struct_1410b2870_a2*)sourceData)->referencedObject;
        void* moppInput = inner ? (char*)&inner->shapeContainer : nullptr;
        cd.f10 = hkpMoppUtility_buildCode(moppInput, buf, nullptr);

        ((void (*)(void*, CreateData*))(*(bhkShape_vtbl**)(self_))->Init)(this, &cd);
    }
    return this;
}
