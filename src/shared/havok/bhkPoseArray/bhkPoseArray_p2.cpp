// bhkPoseArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkPoseArray.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkPoseArray.cpp.
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include <intrin.h>
#include <stdint.h>
#include "types/bhkPoseArray.h"
#include <stddef.h>
#include "types/Struct_140bf2450.h"
#include <string.h>
#include "types/hkaBone.h"
#include "types/hkaSkeleton.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410c3200_srcXform: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c3200_srcXform {
    unsigned char _pad_0[0x10];
    float rotation;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    float scale;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410c3200_srcXform) == 0x24, "Struct_1410c3200_srcXform layout");
}

// Opaque_1410c2af0_poseBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410c2af0_poseBase;

namespace {
// Struct_1410c2fa0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410c2fa0_elem {
    void* elements;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1410c2fa0_elem) == 0x18, "Struct_1410c2fa0_elem layout");
}
extern "C" __declspec(thread) unsigned tls_memContext;
extern "C" char vtbl_141a91df8[];
extern "C" char vtbl_1417fffb8[];
extern "C" volatile long DAT_14331c620;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void operator_delete_sized(__int64 aw1, unsigned long long);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(__int64 aw1);  // 1415a7f50
namespace {
struct Base {
    void* vtbl;
    __forceinline ~Base() {
        vtbl = vtbl_1417fffb8;
        _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};
}

// sub_1410c2fa0  name: bhkPoseArray::~bhkPoseArray  // src: GUESS (confidence: high) (resets vtable first, frees bone name block and pose entries, then runs base-class dtor decrementing )
// sub_1410c2fa0: bhkPoseArray destructor
void bhkPoseArray::Destruct() {
    SKD_FN(1410c2fa0);
    (*(void**)this) = vtbl_141a91df8;
    Base* b = (Base*)this;  // src: GUESS (medium)
    {
        TagScope tag(0x36);  // src: GUESS (medium)
        char* names = (char*)this->boneNameA;  // src: GUESS (medium)
        if (names) {
            uint64_t* hdr = (uint64_t*)(names - 8);  // src: GUESS (medium)
            CRT_EHVectorDestructorIterator(names, 8, *hdr, (void (*)(void*))BSFixedString_Release);
            operator_delete_array_sized((__int64)hdr);
        }
        if (this->poseA) {
            for (unsigned i = 0; i < this->numPose; ++i) {  // src: GUESS (high)
                void*** arr = (void***)this->poseA;  // src: GUESS (medium)
                Struct_1410c2fa0_elem* elem = (Struct_1410c2fa0_elem*)arr[i];  // src: GUESS (medium)
                if (elem) {
                    if (elem->elements) {
                        BSTArrayHeapAllocator_Deallocate((void**)elem);
                        elem->unk10 = 0;
                    } else {
                        BSTArrayBase_dtor_e0ca0();
                    }
                    BSTArrayHeapAllocator_dtor();
                    operator_delete_sized((__int64)elem, 0x18);
                }
            }
            Opaque_1410c2af0_poseBase* p = (Opaque_1410c2af0_poseBase*)this->poseA;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
    b->~Base();
}

// sub_1410c3100  name: bhkPoseArray::BoneMatch  // src: LE_MAP (?BoneMatch@bhkPoseArray@@QAE_NPBVhkaSkeleton@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 7.6)
// sub_1410c3100: Validate all skeleton bone names exist in bhkPoseArray
bool bhkPoseArray::BoneMatch(Struct_140bf2450* nameList /* src: GUESS (low) (only the a2 shape is known: count at +0x30, entries at +0x28) */) {
    SKD_FN(1410c3100);
    bool allFound = true;  // src: GUESS (high) (returned as the result)
    s64 count = nameList->unk30;  // src: GUESS (medium) (loop bound) [retyped count -> s64: GUESS (confidence: low), read off the code]
    if (count <= 0)
        return true;

    ptrdiff_t idx = 0;  // src: GUESS (high) (outer loop index)
    ptrdiff_t offset = 0;  // src: GUESS (high) (byte offset of entry, stride 0x10)
    do {
        if (!allFound)
            break;
        bool found = false;  // src: GUESS (high) (set when a bone name matches)
        unsigned numBones = this->numBones;
        unsigned j = 0;  // src: GUESS (high) (inner loop index)
        // low bit of the stored pointer is a tag, masked off before comparing
        const char* target = (const char*)(*(uint64_t*)((char*)nameList->unk28 + offset) & ~1ULL);  // src: GUESS (medium) (name to look up)
        if (numBones) {
            s64 nameOff = 0;  // src: GUESS (high) (byte offset into bone name table, stride 8)
            do {
                if (found)
                    break;
                const char* cur = *(const char**)((char*)this->boneNameA + nameOff);  // src: GUESS (medium) (candidate bone name)
                if (strcmp(target, cur) == 0)
                    found = true;
                ++j;
                nameOff += 8;
            } while (j < numBones);
        }
        ++idx;
        offset += 0x10;
        allFound = found ? allFound : false;
    } while (idx < count);

    return allFound;
}

// sub_1410c3200  name: bhkPoseArray::CreatePoseForRagdoll  // src: LE_MAP (?CreatePoseForRagdoll@bhkPoseArray@@QAEXPAVhkQsTransform@@PBVhkaSkeleton@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.6)
// sub_1410c3200: Extract pose transforms matching skeleton bone names
void bhkPoseArray::CreatePoseForRagdoll(char* dst /* src: GUESS (low) */, hkaSkeleton* skeleton /* src: GUESS (low) */, unsigned poseIndex /* src: GUESS (medium) */) {
    SKD_FN(1410c3200);
    int64_t count = skeleton->bones.size;  // src: GUESS (low)
    s64 poseIdx = poseIndex;
    if (count > 0) {
        char* out = dst + 0x20;  // src: GUESS (low)
        ptrdiff_t offset = 0;
        do {
            bool found = false;  // src: GUESS (high)
            unsigned numBones = this->numBones;
            unsigned boneIdx = 0;  // src: GUESS (medium)
            // Name pointers in the list carry a low tag bit; mask it off before comparing.
            const char* boneName = (const char*)(*(uint64_t*)((char*)skeleton->bones.items + offset) & ~1ULL);  // src: GUESS (medium)
            if (numBones) {
                s64 nameOffset = 0;  // src: GUESS (medium)
                do {
                    if (found)
                        break;
                    const char* curName = *(const char**)((char*)this->boneNameA + nameOffset);  // src: GUESS (medium)
                    if (strcmp(boneName, curName) == 0)
                        found = true;
                    ++boneIdx;
                    nameOffset += 8;
                } while (boneIdx < numBones);

                if (found) {
                    // Each bone transform is 0x30 bytes (three 16-byte chunks), copied as three SSE moves.
                    char* poseXforms = *((char***)this->poseA)[poseIdx];  // src: GUESS (low)
                    Struct_1410c3200_srcXform* srcXform = (Struct_1410c3200_srcXform*)(poseXforms + 0x30ULL * (boneIdx - 1));  // src: GUESS (low)
                    _mm_storeu_ps((float*)(out - 0x20), _mm_loadu_ps((const float*)srcXform));
                    _mm_storeu_ps((float*)(out - 0x10), _mm_loadu_ps(&srcXform->rotation));
                    _mm_storeu_ps((float*)out, _mm_loadu_ps(&srcXform->scale));
                }
            }
            offset += 0x10;
            out += 0x30;
            --count;
        } while (count);
    }
}
