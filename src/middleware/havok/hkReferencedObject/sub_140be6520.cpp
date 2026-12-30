// name: BShkbUtils::LoadAnimationSkeleton  // src: GUESS (confidence: low) (loads a file through the asset loader and puts its record into the character's data)
// sub_140be6520 - resolve a property/child list through a3's vtable +0x18
// (a1,a2, type desc 0x1432612d0) and post-process it against the context a4:
// builds a 0x48-byte record from the "target" entry (looked up via desc
// 0x1432705e0/0x143270700), re-links matching entries of the 0x143270100 chain
// onto a4's +0x28/+0x30 slots, flags a4's current node, then returns the first
// element of the list that differs from the current node's key (or 0).
#include "types/hkbRagdollDriver.h"
#include "types/hkbCharacterSetup.h"
#include "types/Struct_140be1770.h"
#include "types/hkbCharacter.h"
#include <stddef.h>
#include "types/hkaRagdollInstance.h"
#include "global_names.h"  // global names

namespace {
// Struct_Rec48_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Rec48_p {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

namespace {
// Struct_hkbCharacter_ragdollDriver: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbCharacter_ragdollDriver {
    unsigned char _pad_0[0x1C];
    signed char unk1C;  // 1C
};
}

namespace {
// Struct_140be6520_i: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be6520_i {
    unsigned char _pad_0[0x10];
    long long sourceSkeleton;                    // 10  src: GUESS (low)
    long long targetSkeleton;                    // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140be6520_i) == 0x20, "Struct_140be6520_i layout");
}

namespace {
// Struct_140be6520_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be6520_s {
    unsigned char _pad_0[0x28];
    long long ragdollToAnimationMapper;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be6520_s) == 0x30, "Struct_140be6520_s layout");
}

namespace {
// Struct_140be6520_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be6520_cur {
    unsigned char _pad_0[0x1D];
    char isRagdollChanged;  // 1D  src: GUESS (low)
};
static_assert(sizeof(Struct_140be6520_cur) == 0x1E, "Struct_140be6520_cur layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned int DAT_14325a844;

extern "C" long long hkClass_getName(void*);  // 140ab16c0
extern "C" long long hkbRagdollDriver_getRagdoll(long long);  // 140ac6cb0
extern "C" hkaRagdollInstance* hkaRagdollInstance_ctor_f35c0(void*, long long, long long, long long, long long);  // 140bf35c0
extern "C" long long hkRootLevelContainer_findObjectByType(long long, long long, long long);  // 140b2ef70
extern "C" void hkReferencedObject_RemoveReference(long long);  // 140aa2770
extern "C" void hkbRagdollDriver_setRagdoll(hkbRagdollDriver*, long long);  // 140ac6b80
extern "C" void hkReferencedObject_AddReference(long long);  // 140aa26b0

extern "C" char desc_1432612d0[];
extern "C" char desc_1432705e0[];
extern "C" char desc_143270700[];
extern "C" char desc_143270100[];

namespace {
struct Tls {
    char pad[0x58];
    void** alloc;
};

struct Rec48 {
    static void* operator new(size_t) {
        Tls* tls = (Tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void** a = tls->alloc;
        void* p = ((void* (*)(void*, unsigned))(*(void***)a)[1])(a, 0x48);
        ((Struct_Rec48_p*)p)->unk08 = 0x48;
        return p;
    }
    static void operator delete(void*) {}
    Rec48(long long a, long long b, long long c, long long d) { hkaRagdollInstance_ctor_f35c0(this, a, b, c, d); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140be6520(long long projectRoot /* src: GUESS (medium) */, long long behaviorName /* src: GUESS (medium) */, long long* loader /* src: GUESS (medium) */, hkbCharacter* character /* src: GUESS (medium) */) {
    long long result = 0;
    long long list = ((long long (*)(long long*, long long, long long, void*))(*(void***)loader)[3])(loader, projectRoot, behaviorName, desc_1432612d0);
    if (list) {
        Struct_140be1770* ragdollInfo = (Struct_140be1770*)hkRootLevelContainer_findObjectByType(list, hkClass_getName(desc_1432705e0), 0);
        Struct_140be1770* rigInfo = (Struct_140be1770*)hkRootLevelContainer_findObjectByType(list, hkClass_getName(desc_143270700), 0);
        if (rigInfo) {
            long long rigId = rigInfo->unk40;
            if (rigId) {
                Rec48* rec = new Rec48(((long long)&rigInfo->unk10), (long long)rigInfo + 0x20, (long long)rigInfo->unk40, (long long)&rigInfo->unk30);
                hkbRagdollDriver_setRagdoll(character->ragdollDriver, (long long)rec);
                hkReferencedObject_RemoveReference((long long)rec);
                for (Struct_140be6520_i* i = (Struct_140be6520_i*)hkRootLevelContainer_findObjectByType(list, hkClass_getName(desc_143270100), 0); i;
                     i = (Struct_140be6520_i*)hkRootLevelContainer_findObjectByType(list, hkClass_getName(desc_143270100), (long long)i)) {
                    if (i->sourceSkeleton == rigId) {
                        Struct_140be6520_s* s = (Struct_140be6520_s*)character->setup;
                        hkReferencedObject_AddReference((long long)i);
                        long long old = s->ragdollToAnimationMapper;
                        if (old)
                            hkReferencedObject_RemoveReference(old);
                        s->ragdollToAnimationMapper = (long long)i;
                    }
                    if (i->targetSkeleton == rigId) {
                        hkbCharacterSetup* s = character->setup;
                        hkReferencedObject_AddReference((long long)i);
                        long long old = (long long)s->animationToRagdollSkeletonMapper;
                        if (old)
                            hkReferencedObject_RemoveReference(old);
                        *(long long*)&s->animationToRagdollSkeletonMapper = (long long)i;
                    }
                }
                Struct_140be6520_cur* cur = (Struct_140be6520_cur*)character->ragdollDriver;
                if (cur) {
                    cur->isRagdollChanged = 1;
                    *(char*)&((Struct_hkbCharacter_ragdollDriver*)character->ragdollDriver)->unk1C = 0;
                }
            }
        }
        if (ragdollInfo && ragdollInfo->entryCount > 0) {
            long long key;
            if (character->ragdollDriver && hkbRagdollDriver_getRagdoll((long long)character->ragdollDriver)) {
                if (character->ragdollDriver)
                    key = *(long long*)&((hkaRagdollInstance*)(hkbRagdollDriver_getRagdoll((long long)character->ragdollDriver)))->skeleton;
                else
                    key = *(long long*)0x40;
            } else {
                key = 0;
            }
            if (ragdollInfo->entryCount > 0) {
                long long k = 0;
                do {
                    if (result)
                        break;
                    long long* arr = (long long*)ragdollInfo->unk10;
                    if (key != arr[k])
                        result = arr[k];
                    ++k;
                } while (k < ragdollInfo->entryCount);
            }
        }
    }
    return result;
}
