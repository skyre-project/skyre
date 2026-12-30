// BSGameSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGameSound.h
#include "types/BSGameSound.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_PendingIOA_el.h"

namespace {
// Struct_140cd35f0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd35f0_entry_2 {
    unsigned char _pad_0[0x10];
    unsigned char sounds[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd35f0_entry_2) == 0x18, "Struct_140cd35f0_entry_2 layout");
}

namespace {
// Struct_140cd35f0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140cd35f0_entry {
    unsigned char _pad_0[0x8];
    unsigned int sourceId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x34];
};
static_assert(sizeof(Struct_140cd35f0_entry) == 0x40, "Struct_140cd35f0_entry layout");
}

namespace {
// Struct_140cd35f0_allocBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd35f0_allocBase {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* storage;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned char count[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd35f0_allocBase) == 0x30, "Struct_140cd35f0_allocBase layout");
}
struct IAllocatorFunctor {
    void* vtbl;
    void* allocator;
};
extern "C" unsigned int sub_140cd2be0(void* array, void* entry);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" char* DAT_143273970;
extern "C" unsigned int DAT_143273980;
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417ff7a0[];
namespace {
struct TempEntry {
    unsigned long long key;
    unsigned int id;
    unsigned int pad0C;
    int cap;
    unsigned int pad14;
    void* data[4];
    unsigned int size;
    unsigned int pad3C;

    __forceinline TempEntry(unsigned long long k /* src: GUESS (medium) */, unsigned int i /* src: GUESS (medium) */) : key(k), id(i), cap((int)0x80000000) {
        BSTArrayBase_ctor(&size);
        IAllocatorFunctor func;  // src: GUESS (low)
        func.vtbl = vtbl_1417ff7a0;
        func.allocator = &cap;
        BSTArrayBase_InitialReserve(&size, &func, 4, 8);
        func.vtbl = vtbl_1417e1408;
    }

    __forceinline ~TempEntry() {
        if (cap < 0 || data[0] != nullptr) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&cap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}

// sub_140cd35f0  name: `anonymous namespace'::TrackPendingIO  // src: FO4_PDB (?TrackPendingIO@?A0x7ed5bbea@@YA_NPEAVBSGameSound@@@Z, matched within its source file (tools: small pool), confidence: medium: score 23.1, gap 11.9)
// sub_140cd35f0: adds an object to an existing global table entry's listener array or inserts a new entry
unsigned char BSGameSound::AddToSoundTable() {
    SKD_FN(140cd35f0);
    unsigned int loopFlags = 0;  // src: GUESS (low)
    unsigned int id = this->sourceID;  // src: GUESS (medium) (matched against entry+8)
    unsigned long long keyHi = *(unsigned int*)&this->resourceID.dirCRC;  // src: GUESS (low)
    u64 keyLo = this->resourceID.fileCRC;  // src: GUESS (low) (resourceID low dword)
    unsigned char found = 0;

    char* tableBase = PendingIOA;  // src: GUESS (medium)
    Struct_140cd35f0_entry* entry = (Struct_140cd35f0_entry*)tableBase;  // src: GUESS (medium)
    unsigned int entryCount = g_BSAudioManager_Shutdown_cae20_BSTArrayBase;  // src: GUESS (medium)
    if (!entryCount)
        entry = nullptr;

    while (true) {
        bool keepGoing = false;  // src: GUESS (low)
        if (!found) {
            loopFlags |= 1u;
            char* tableEnd = entryCount ? ((char*)&((Struct_PendingIOA_el*)tableBase)[(unsigned long long)entryCount]) : nullptr;  // src: GUESS (medium)
            if ((char*)entry != tableEnd)
                keepGoing = true;
        }
        if (loopFlags & 1u)
            loopFlags &= ~1u;
        if (!keepGoing)
            break;

        u64 key = (keyHi << 32) | keyLo;  // src: GUESS (medium)
        if (key == *(unsigned long long*)entry || (id && entry->sourceId == id))
            found = 1;
        else
            ++entry;
    }

    if (found) {
        Struct_140cd35f0_allocBase* allocBase = (Struct_140cd35f0_allocBase*)((Struct_140cd35f0_entry_2*)entry)->sounds;  // src: GUESS (medium)
        IAllocatorFunctor func;  // src: GUESS (low)
        func.vtbl = vtbl_1417ff7a0;
        func.allocator = allocBase;
        unsigned int cap = allocBase->capacity & 0x7FFFFFFFu;  // src: GUESS (medium)
        unsigned int idx = BSTArrayBase_AddUninitialized(&allocBase->count, &func, cap, 8);  // src: GUESS (medium)
        if (idx != 0xFFFFFFFFu) {
            char** listArr = ((int)allocBase->capacity < 0) ? (char**)&allocBase->storage : (char**)allocBase->storage;  // src: GUESS (medium)
            listArr[idx] = (char*)this;
        }
    } else {
        TempEntry temp((keyHi << 32) | keyLo, id);  // src: GUESS (medium)
        sub_140cd2be0(&PendingIOA, &temp);
    }

    return found;
}
