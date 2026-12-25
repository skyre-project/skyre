// name: BShkbUtils::CollectReferencedBehaviors  // src: GUESS (confidence: medium) (loads a behaviour and those it refers to and lists each once)
// sub_140be5b10 -- recursively resolve form a1/a2 through factory a3 (vtbl slot 3), collecting every
// resolved node once into the scrap array a4 and recursing over each child link (&~1 at +0x48).
#include "tag_ref28_spin_release.h"
#include "global_names.h"  // global names
#include "types/hkbClipGenerator.h"

namespace {
// Struct_140be5b10_v8: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be5b10_v8 {
    unsigned char _pad_0[0x80];
    long long unk80;  // 80
};
}

namespace {
// Struct_140be5b10_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be5b10_a4 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140be5b10_a4) == 0x20, "Struct_140be5b10_a4 layout");
}
extern "C" char vtbl_1417efb40[];  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>::vftable
extern "C" char DAT_14325bc70[];
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" void GraphTraverser_ctor(void*, int, long long);  // 140be07d0
extern "C" void* GraphTraverser_Next(void*);  // 140be0960
extern "C" void BSTScrapQueue_Record0x18_dtor(void*);  // 140be3160
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void*);  // 140cddfd0
extern "C" void* GetHkbBehaviorReferenceGeneratorClass();  // 140add5c0
extern "C" void sub_140ae7340(void*, void*);

namespace {
struct Iter {
    char b[0x60];
    __forceinline ~Iter() {
        MemoryManager_AutoScrapBuffer_dtor(b + 0x40);
        BSTScrapQueue_Record0x18_dtor(b);
    }
};
}

extern "C" long long sub_140be5b10(void* a1, void* a2, char* a3, Struct_140be5b10_a4* a4) {
    long long v8 = (**(long long (**)(void*, void*, void*, void*))(*(char**)a3 + 0x18))(a3, a1, a2, hkbBehaviorGraphClass);
    if (!v8) return v8;
    unsigned idx = 0xFFFFFFFFu;
    unsigned cnt = a4->unk18;
    if (cnt) {
        for (unsigned i = 0; idx == 0xFFFFFFFFu;) {
            if (((long long*)a4->unk08)[i] == v8) idx = i;
            ++i;
            if (i >= cnt) break;
        }
    }
    if (cnt == 0 || idx == 0xFFFFFFFFu) {
        struct {
            void* vt;
            void* arr;
        } fn;
        fn.vt = vtbl_1417efb40;
        fn.arr = a4;
        unsigned k = BSTArrayBase_AddUninitialized(&a4->unk18, &fn, a4->unk10, 8);
        if (k != 0xFFFFFFFFu) ((long long*)a4->unk08)[k] = v8;
    }
    Iter it;
    GraphTraverser_ctor(it.b, 6, ((Struct_140be5b10_v8*)v8)->unk80);
    for (;;) {
        char* n = (char*)GraphTraverser_Next(it.b);
        if (!n) break;
        void* t = (**(void* (**)(void*))(*(char**)n + 8))(n);
        if (t == GetHkbBehaviorReferenceGeneratorClass()) {
            unsigned long long c = *(unsigned long long*)&((hkbClipGenerator*)n)->animationName._data & ~1ull;
            void* r;
            if (c == 0 || (r = (void*)sub_140be5b10(a1, (void*)c, a3, a4)) == 0) {
                v8 = 0;
                break;
            }
            *(long long*)&((hkbClipGenerator*)n)->userData = 1;
            sub_140ae7340(n, r);
        }
    }
    return v8;
}
