// BGSAcousticSpaceListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSAcousticSpaceListener.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSAcousticSpaceListener.cpp.
#include "types/BGSAcousticSpaceListener.h"
struct BGSAcousticSpace;
struct TESObjectREFR;

namespace {
// Struct_1403f6400_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f6400_node_2 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f6400_node_2) == 0x10, "Struct_1403f6400_node_2 layout");
}

namespace {
// Struct_1403f6400_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6400_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f6400_node) == 0x10, "Struct_1403f6400_node layout");
}

namespace {
// Struct_1403f6400_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f6400_prev {
    unsigned char _pad_0[0x8];
    long long sentinel;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f6400_prev) == 0x10, "Struct_1403f6400_prev layout");
}

extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void TESAudio_ClearAcousticSpace(BGSAcousticSpace*);  // 1405e9880
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

// sub_1403f6400  name: BGSAcousticSpaceListener::DequeueRemoval  // src: LE_MAP (?DequeueRemoval@BGSAcousticSpaceListener@@QAE_NABV?$NiPointer@VTESObjectREFR@@@@_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 5.7 above the next one)
// sub_1403f6400 -- erase the entry keyed by (*src key) from the listener's chained hash map
// (buckets @+0x48, 16-byte entries {u32 key; entry* next @+8}, count @+0x2c, end-sentinel @+0x38,
// free counter @+0x30). On success optionally notifies the owning object (TESAudio::ClearAcousticSpace(obj->+0x40)).
bool BGSAcousticSpaceListener::DequeueRemoval(void** keyRef /* src: GUESS (low) */, bool notify /* src: GUESS (medium) */) {
    SKD_FN(1403f6400);
    if ((*keyRef) == nullptr) return false;
    unsigned keyStorage;  // src: GUESS (low)
    unsigned* keyPtr = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)(*keyRef), &keyStorage);  // src: GUESS (medium)
    unsigned bucketHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&bucketHash, *keyPtr);
    bool erased = false;  // src: GUESS (high)
    char* buckets = (char*)this->pendingRemovals.entries;  // src: GUESS (high)
    if (buckets != 0) {
        Struct_1403f6400_node* node = (Struct_1403f6400_node*)(buckets + ((unsigned long long)(this->pendingRemovals.capacity - 1u) & bucketHash) * 0x10);  // src: GUESS (medium)
        if (((Struct_1403f6400_node_2*)node)->next != 0) {
            Struct_1403f6400_prev* prev = 0;  // src: GUESS (medium)
            long long* nextp;  // src: GUESS (medium)
            for (;;) {
                nextp = &node->next;
                if (*(unsigned*)node == *keyPtr) break;
                prev = (Struct_1403f6400_prev*)node;
                node = (Struct_1403f6400_node*)*nextp;
                if ((long long)node == (long long)(this->pendingRemovals.sentinel)) goto done;
            }
            {
                Struct_1403f6400_node_2* next = (Struct_1403f6400_node_2*)*nextp;  // src: GUESS (medium)
                long long sentinel = (long long)(this->pendingRemovals.sentinel);  // src: GUESS (medium)
                erased = true;
                if ((long long)next == sentinel) {
                    if (prev) prev->sentinel = sentinel;
                    *nextp = 0;
                } else {
                    *nextp = 0;
                    if (next) {
                        ((long long*)node)[0] = ((long long*)next)[0];
                        ((long long*)node)[1] = ((long long*)next)[1];
                    } else {
                        ((long long*)node)[0] = 0;
                        ((long long*)node)[1] = 0;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                    }
                    next->next = 0;
                }
                ++*(int*)&this->pendingRemovals.free;
            }
        }
    }
done:
    if (erased && notify) TESAudio_ClearAcousticSpace((BGSAcousticSpace*)*(void**)((char*)*keyRef + 0x40));
    return erased;
}
