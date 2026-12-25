// name: hkaDetectRagdollPenetration::hkaDetectRagdollPenetration  // src: LE_MAP (??0hkaDetectRagdollPenetration@@QAE@ABUSetup@0@@Z, matched by the vtables it references: hkaDetectRagdollPenetration)
#include "types/hkaDetectRagdollPenetration.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/hkaSkeleton.h"
extern "C" char vtbl_141a922e8[];
extern "C" char desc_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*, void*, int, int);  // 140aa36f0
namespace {
struct B24 {
    char b[24];
};
}
extern "C" hkaDetectRagdollPenetration* sub_1410c5540(hkaDetectRagdollPenetration* t, char* s) {
    *(int*)&t->memSizeAndFlags = 0x1ffff;
    *(void**)t = vtbl_141a922e8;
    *(B24*)&t->setup.ragdollSkeleton = *(B24*)s;
    t->boneStates.data = 0;
    t->boneStates.size = 0;
    t->boneStates.capacityAndFlags = 0x80000000;
    int n = *(int*)&((hkaSkeleton*)(*(char**)&t->setup.ragdollSkeleton))->bones.size;
    t->numBones = n;
    int cap = (unsigned int)t->boneStates.capacityAndFlags & 0x3fffffff;
    if (cap < n) {
        int c2 = cap * 2;
        int want = n;
        if (n < c2) want = c2;
        hkArrayUtil_reserve(desc_1420bce08, &t->boneStates, want, 4);
    }
    int cnt = t->boneStates.size;
    int* p = (int*)t->boneStates.data + cnt;
    long long k = n - cnt;
    if (n - cnt > 0) {
        do {
            if (p) *p = 1;
            p++;
            k--;
        } while (k != 0);
    }
    t->boneStates.size = n;
    t->ragdollIsOut = 0;
    return t;
}
