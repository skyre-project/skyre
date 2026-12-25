// name: AnimationFileManagerSingleton::UpdateLoadedAnimation  // src: GUESS (confidence: low) (swaps refcounted ref at +0x80 from +0x68 source via a loader call; name is a guess)
// sub_140be9720: conditionally swaps the refcounted pointer at +0x80 with the one produced by sub_140beba00 (the +0x68 source).
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140be9720_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be9720_a1 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x18];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140be9720_a1) == 0x90, "Struct_140be9720_a1 layout");
}

struct Loader;

extern "C" bool sub_140be9b10(void* self);
extern "C" bool AnimationFileManagerSingleton_ProcessPendingLoadRequests(void* self, int arg);  // 140be9e90
extern "C" void BSTArray_AppendRefcounted(void* arr, void* src);  // 140beb3b0
extern "C" char sub_140beba00(void* a1, void* a2);
extern "C" void sub_140bebc80(void* p);
extern "C" unsigned char AnimationFileManagerSingleton_RemoveReleasedEntries(void* a, void* b);  // 140bea760

namespace {
struct RelGuard {
    volatile long* p;
    RelGuard() : p(0) {}
    ~RelGuard() { sub_140bebc80((char*)p); }
};
}

extern "C" void sub_140be9720(Struct_140be9720_a1* a1) {
    RelGuard g;
    volatile long** v2 = (volatile long**)&a1->unk80;
    if (*v2) {
        if (sub_140be9b10((char*)*v2)) {
            BSTArray_AppendRefcounted(&a1->unk88, v2);
            volatile long* v5 = *v2;
            if (v5) {
                *v2 = 0;
                sub_140bebc80((char*)v5);
            }
        }
    }
    long long v11 = (long long)&a1->unk88;
    AnimationFileManagerSingleton_RemoveReleasedEntries(&a1->unk68, &v11);
    // ONE 0x10 out pair {u32 v9; ref v10 @+8} (retail rsp0-0x20): sub_140beba00 writes the ref at +8
    struct {
        unsigned int v9;
        volatile long* v10;
    } o = {0, 0};
    volatile long*& v10 = o.v10;
    if (!*v2) {
        unsigned int& v9 = o.v9;
        char v6 = sub_140beba00(&a1->unk68, &o);
        g.p = v10;
        if (v6) {
            volatile long* v7 = *v2;
            if (v10 != v7) {
                if (v10) {
                    _InterlockedIncrement(v10);
                    g.p = v10;
                }
                *v2 = g.p;
                sub_140bebc80((char*)v7);
            }
            AnimationFileManagerSingleton_ProcessPendingLoadRequests((Loader*)*v2, v9);
        }
    }
}
