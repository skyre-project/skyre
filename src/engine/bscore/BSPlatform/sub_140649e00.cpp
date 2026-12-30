// name: BSPlatformManager::ProcessHandleRequest  // src: GUESS (confidence: low) (builds an item array, scans records for matching 0x60 handle, calls handler, notifies listener vtabl)
// sub_140649e00: processes an array of items, finds matching entry by handle, invokes handler and notifies listener
#include "types/Struct_140648d70.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct InstalledContent;

namespace {
// Struct_140649e00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140649e00_entry {
    void* name;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x18];
    unsigned char unk20[0x59];          // 20
    bool unk79;                         // 79
    unsigned char _pad_7A[0x6];
};
static_assert(sizeof(Struct_140649e00_entry) == 0x80, "Struct_140649e00_entry layout");
}

namespace {
struct IAllocatorFunctor;
struct Rec {
    char data[24];
};
}

extern "C" unsigned int InstalledContent_AddEntry(InstalledContent* rcx, void* rdx, const void* r8, void* r9, const void* arg5, char arg6);  // 140608d30
extern "C" long long sub_140649d70(void* self, int a2, int a3);
extern "C" unsigned int sub_14064a270(void* self, unsigned long long a2);
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* p);  // 140eb1100

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_143210eb0;

namespace {

struct IAllocatorFunctor {
    void** vptr;
    __forceinline ~IAllocatorFunctor() {
        vptr = vtbl_1417e1408;
    }
};

struct BSTArrayAllocatorFunctor : IAllocatorFunctor {
    void* alloc;
    __forceinline BSTArrayAllocatorFunctor(void* a) {
        vptr = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~BSTArrayAllocatorFunctor() {}
};

struct AllocBase {
    void** data;
    unsigned int cap;
    unsigned int pad;
    __forceinline AllocBase() {
        BSTArrayHeapAllocator_ctor(this);
    }
    __forceinline ~AllocBase() {
        BSTArrayHeapAllocator_dtor(this);
    }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct LocalArray : AllocBase, ArrayBase {
    __forceinline LocalArray() {}
    __forceinline ~LocalArray() {
        void** p = data;
        if (p) {
            unsigned int n = size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    BSFixedString_Release(p);
                    ++p;
                } while (--cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct InputArray {
    void* const* data;
    unsigned int cap;
    unsigned int pad1;
    unsigned int size;
    unsigned int pad2;
};

}  // namespace

extern "C" long long sub_140649e00(Struct_140648d70* self /* src: GUESS (medium) */, int mode /* src: GUESS (low) */, uint64_t handle /* src: GUESS (medium) */, InputArray* items /* src: GUESS (medium) */) {
    unsigned int status = 4;  // src: GUESS (low)
    if (mode == 0) {
        LocalArray arr;
        {
            BSTArrayAllocatorFunctor func(&arr.data);
            BSTArrayBase_InitialReserve(&arr.size, &func, items->size, 8);
        }
        unsigned int count = items->size;
        if (count) {
            void* const* cur = items->data;
            void* const* end = cur + count;
            for (; cur != end; ++cur) {
                unsigned int idx;
                {
                    BSTArrayAllocatorFunctor func(&arr.data);
                    idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);
                }
                if (idx != 0xFFFFFFFF) {
                    BSFixedString_ctor_b1040(arr.data + idx, (void*)cur);
                }
            }
        }
        status = 3;
        unsigned int recIdx = 0;  // src: GUESS (medium)
        unsigned int total = self->entryCount;
        if (total) {
            char* recs = (char*)self->entries;  // src: GUESS (medium)
            while (*(uint64_t*)(((uint64_t)recIdx << 7) + recs + 0x60) != handle) {
                if (++recIdx >= self->entryCount)
                    goto done_search;
            }
            if (recIdx != 0xFFFFFFFF) {
                uint64_t recOff = (uint64_t)recIdx << 7;  // src: GUESS (medium)
                *(char*)(recOff + recs + 0x78) = 1;
                Rec rec;
                Rec_ctor_e7ac0(&rec, recOff + (char*)self->entries + 0x48);
                Struct_140649e00_entry* entry = (Struct_140649e00_entry*)(recOff + (char*)self->entries);  // src: GUESS (medium)
                const char* defStr = str_Empty_19;  // src: GUESS (low)
                const char* str1 = defStr;  // src: GUESS (low)
                if (entry->name)
                    str1 = (const char*)entry->name;
                bool flag = entry->unk79;  // src: GUESS (low)
                switch (InstalledContent_AddEntry((InstalledContent*)g_pInstalledContent, &arr.data, &entry->unk20, &rec, str1, flag)) {
                case 0:
                    status = 0;
                    break;
                case 1:
                case 2:
                    status = 5;
                    break;
                case 3:
                    status = 6;
                    break;
                case 4:
                    status = 7;
                    break;
                case 5:
                    status = 8;
                    break;
                case 6:
                    status = 9;
                    break;
                default:
                    break;
                }
                void* listener = self->entryCallback;  // src: GUESS (medium)
                if (listener) {
                    char* base2 = (char*)self->entries;  // src: GUESS (low)
                    if (*(const char**)(recOff + base2 + 0x10))
                        defStr = *(const char**)(recOff + base2 + 0x10);
                    const char* strArg = defStr;  // src: GUESS (low)
                    unsigned int statusArg = status;  // src: GUESS (low)
                    (*(void (**)(void*, unsigned int*, const char**))(*(uint64_t*)listener + 0x10))(listener, &statusArg, &strArg);
                }
            }
        }
    done_search:;
    }
    if (status == 0) {
        return (int)sub_14064a270(self, 0);
    }
    return sub_140649d70(self, status, mode);
}
