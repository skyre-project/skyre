// BGSSynchronizedAnimationManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSynchronizedAnimationManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSynchronizedAnimationManager.cpp.
#include "types/BGSSynchronizedAnimationManager.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/Struct_14054f690.h"
#include "types/Actor.h"
#include "task_msg_handle_lock_ref_helpers.h"
// Opaque_14054ff90_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14054ff90_arg;
extern "C" void sub_140550ec0(void*, void*);
namespace {
struct Args {
    void* arg; /* src: GUESS (low) */
    unsigned char res; /* src: GUESS (low) */
};
struct Cap {
    Args* a; /* src: GUESS (low) */
};
}

// sub_14054ff90  name: BGSSynchronizedAnimationManager::IsSynchronizedEvent  // src: LE_MAP (?IsSynchronizedEvent@BGSSynchronizedAnimationManager@@QAE_NPAVTESObjectREFR@@ABVBSFixedStringCI@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 4.9 above the next one)
bool BGSSynchronizedAnimationManager::IsSynchronizedEvent(Actor* src, void* arg__p) {
    SKD_FN(14054ff90);
    Opaque_14054ff90_arg* arg = (Opaque_14054ff90_arg*)arg__p;
    AutoMemContext tag(MC_HAVOK_BEHAVIOR);  // src: GUESS (low)
    bool res = false;  // src: GUESS (medium)
    RefP8 ref;
    if (src != 0) {
        // vfn 0x10 resolves the target into ref.p; nonzero means success
        if (static_cast<IAnimationGraphManagerHolder&>(*src).GetAnimationGraphManagerImpl((void*)&ref.p) != 0) {
            LockGuard g(((char*)&((Struct_14054f690*)this)->unk28));  // src: GUESS (low)
            Args a;  // src: GUESS (low)
            a.arg = arg;
            a.res = 0;
            Cap c;  // src: GUESS (low)
            c.a = &a;
            sub_140550ec0(ref.p, &c);
            res = a.res != 0;
        }
    }
    return res;
}
