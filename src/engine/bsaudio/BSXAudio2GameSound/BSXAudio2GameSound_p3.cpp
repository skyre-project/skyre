// BSXAudio2GameSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2GameSound.h
#include "types/BSISoundDescriptor__BSIPlaybackCharacteristics.h"
#include "types/BSGameSound.h"
#include "types/BSXAudio2GameSound.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_PendingIOA_el.h"
struct BSXAudio2GameSound;

namespace {
// Struct_140cd2ee0_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd2ee0_desc {
    unsigned char _pad_0[0x30];
    unsigned char requests[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140cd2ee0_desc) == 0x38, "Struct_140cd2ee0_desc layout");
}

namespace {
// Struct_140cd32d0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd32d0_cur {
    unsigned char _pad_0[0x8];
    unsigned int sourceID;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int listenerCapacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* listeners;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    unsigned int listCount;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140cd32d0_cur) == 0x40, "Struct_140cd32d0_cur layout");
}

// Opaque_140cd2ee0_helper: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cd2ee0_helper;
extern "C" unsigned int BSRandom_UnsignedInt(void*, unsigned int);  // 140ce44e0
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" long long BSGameSound_SetVolume(BSXAudio2GameSound*, float);  // 140cd5ab0
extern "C" char BSTArray_u32_SmallHeap_CopyAssign(void*, void*);  // 140cd1240
namespace {
// Struct_140cd32d0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd32d0_entry {
    unsigned char _pad_0[0x10];
    int listenerCapacity;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* buffer;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x18];
    unsigned int listenerCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140cd32d0_entry) == 0x40, "Struct_140cd32d0_entry layout");
}
extern "C" unsigned long long BSGameSound_OpenResult(BSGameSound* self, unsigned char on);  // 140cd53d0
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" char* DAT_143273970;
extern "C" unsigned int DAT_143273980;
namespace {
struct DtorGuard {
    char* p;
    __forceinline DtorGuard() : p(nullptr) {}
    __forceinline ~DtorGuard() {
        if (p)
            BSTArrayBase_dtor_e0ca0(p);
    }
};
}

// sub_140cd2ee0  name: `anonymous namespace'::ApplyResolutionToGameSound  // src: FO4_PDB (?ApplyResolutionToGameSound@?A0x7ed5bbea@@YAXPEAVBSGameSound@@AEBUResolution@BSISoundDescriptor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 3.5)
// sub_140cd2ee0 -- copy descriptor fields from b into a (volume scaled/clamped 0.1..2.0 *100, priority via helper), then register.
void BSXAudio2GameSound::SetDescriptor(clib::BSTScatterTable* desc /* src: GUESS (low) */) {
    SKD_FN(140cd2ee0);
    if (this) {
        this->sourceID = desc->capacity;
        this->unk58 = desc->free;
        this->category = (BSISoundCategory*)desc->entries;
        if (desc->sentinel) {
            this->freqVariance = ((BSISoundDescriptor__BSIPlaybackCharacteristics*)desc->sentinel)->GetFrequencyVariance();  // class: RECORDED (receiver seen in the original game)
            signed char volOffset = ((BSISoundDescriptor__BSIPlaybackCharacteristics*)desc->sentinel)->GetFrequencyShift();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
            float scaledVolume = (float)(int)volOffset * 0.01f + 1.0f;  // src: GUESS (low)
            // clamp to the 0.1..2.0 range
            if (scaledVolume <= 0.1f) scaledVolume = 0.1f;
            if (2.0f <= scaledVolume) scaledVolume = 2.0f;
            this->frequency = (char)(int)(scaledVolume * 100.0f);
            unsigned char rangeUnits = ((BSISoundDescriptor__BSIPlaybackCharacteristics*)desc->sentinel)->GetDBVariance();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
            unsigned short attenuation = ((BSISoundDescriptor__BSIPlaybackCharacteristics*)desc->sentinel)->GetStaticAttenuation();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
            if (rangeUnits != 0) {
                Opaque_140cd2ee0_helper* helper = (Opaque_140cd2ee0_helper*)GetSharedRandomGenerator();  // src: GUESS (low)
                int helperResult = BSRandom_UnsignedInt(helper, (unsigned)(long long)((float)rangeUnits * 100.0f));  // src: GUESS (low)
                unsigned sum = (unsigned)helperResult + attenuation;  // src: GUESS (low)
                attenuation = 0xffff;
                if (sum < 0xffffu) attenuation = sum;
            }
            unsigned char descPriority = ((BSISoundDescriptor__BSIPlaybackCharacteristics*)desc->sentinel)->GetPriority();  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
            this->priority = descPriority;
            this->staticAttenuation = attenuation;
            BSGameSound_SetVolume(this, this->volume);
        }
        this->SetOutputModel((BSISoundOutputModel*)*(void**)&desc->allocPad);
        BSTArray_u32_SmallHeap_CopyAssign(((Struct_140cd2ee0_desc*)desc)->requests, &this->requests);
    }
}

// sub_140cd32d0  name: BSXAudio2GameSound::UnregisterFromTable  // src: GUESS (confidence: medium) (takes sound as self, finds its global table entry by resource id or type key, notifies or clears lis)
// sub_140cd32d0: finds an entry in the global table, notifies or clears its listeners, and removes the entry
void BSXAudio2GameSound::UnregisterFromTable(unsigned char notifyListeners /* src: GUESS (medium) */) {
    SKD_FN(140cd32d0);
    unsigned int flagBits = 0;  // src: GUESS (low)
    unsigned int typeKey = this->sourceID;  // src: GUESS (low)
    unsigned int resIdHi = *(unsigned int*)&this->resourceID.dirCRC;  // src: GUESS (low)
    unsigned int resIdLo = this->resourceID.fileCRC;  // src: GUESS (low)
    bool found = false;  // src: GUESS (high)

    char* tableBase = PendingIOA;  // src: GUESS (medium)
    Struct_140cd32d0_cur* cur = (Struct_140cd32d0_cur*)tableBase;  // src: GUESS (medium)
    unsigned int tableCount = g_BSAudioManager_Shutdown_cae20_BSTArrayBase;  // src: GUESS (medium)
    if (!tableCount)
        cur = nullptr;

    // scan 0x40-byte entries for a matching resource id or type key
    while (true) {
        bool keepScanning = false;  // src: GUESS (medium)
        if (!found) {
            flagBits |= 1u;
            char* end = tableCount ? ((char*)&((Struct_PendingIOA_el*)tableBase)[(unsigned long long)tableCount]) : nullptr;
            if ((char*)cur != end)
                keepScanning = true;
        }
        if (flagBits & 1u)
            flagBits &= ~1u;
        if (!keepScanning)
            break;

        u64 resKey = ((unsigned long long)resIdHi << 32) | (unsigned long long)resIdLo;  // src: GUESS (low)
        if (resKey == *(unsigned long long*)cur || (typeKey && cur->sourceID == typeKey))
            found = true;
        else
            ++cur;
    }

    if (found) {
        // walk the entry's listener array, notifying or clearing each one
        char** listIt;  // src: GUESS (medium)
        if (cur->listCount) {
            listIt = (char**)&cur->listeners;
            if (cur->listenerCapacity >= 0)
                listIt = (char**)cur->listeners;
        } else {
            listIt = nullptr;
        }

        while (true) {
            unsigned int listCount = cur->listCount;  // src: GUESS (medium)
            char** listEnd;  // src: GUESS (medium)
            if (listCount) {
                char** listBase = (char**)&cur->listeners;  // src: GUESS (medium)
                if (cur->listenerCapacity >= 0)
                    listBase = (char**)cur->listeners;
                listEnd = listBase + listCount;
            } else {
                listEnd = nullptr;
            }
            if (listIt == listEnd)
                break;

            BSGameSound* listener = (BSGameSound*)(*listIt);  // src: GUESS (low)
            if (notifyListeners) {
                listener->Copy(this, 0);
            } else {
                BSGameSound_OpenResult(listener, 0);
            }
            ++listIt;
        }

        // remove the entry by shifting the tail of the table down over it
        char* tableStart = PendingIOA;  // src: GUESS (medium)
        long long foundIdx = ((char*)cur - tableStart) >> 6;  // src: GUESS (medium)
        unsigned int tableTotal = g_BSAudioManager_Shutdown_cae20_BSTArrayBase;  // src: GUESS (medium)
        unsigned int remaining = tableTotal - (unsigned int)foundIdx - 1;  // src: GUESS (medium)
        int moveCount = 1;  // src: GUESS (medium)
        if (remaining < 1u)
            moveCount = remaining;

        unsigned long long byteOffset = (unsigned long long)(unsigned int)foundIdx << 6;  // src: GUESS (low)
        Struct_140cd32d0_entry* entry = (Struct_140cd32d0_entry*)(tableStart + byteOffset);  // src: GUESS (medium)
        {
            DtorGuard g;  // src: GUESS (low)
            char* buf = (char*)&entry->buffer;  // src: GUESS (low)
            if (entry->listenerCapacity >= 0)
                buf = (char*)entry->buffer;
            if (buf) {
                BSTSmallArrayHeapAllocatorCore_Deallocate(&entry->listenerCapacity);
                entry->listenerCount = 0;
            }
            BSTArrayBase_dtor_e0ca0(&entry->listenerCount);
        }

        int srcIdx = (int)g_BSAudioManager_Shutdown_cae20_BSTArrayBase - moveCount;  // src: GUESS (medium)
        BSTArrayBase_MoveItems(&g_BSAudioManager_Shutdown_cae20_BSTArrayBase, PendingIOA, foundIdx, srcIdx, moveCount, 0x40);
        --g_BSAudioManager_Shutdown_cae20_BSTArrayBase;
    }
}
