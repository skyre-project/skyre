// name: Options::UpdateStateStack  // src: GUESS (confidence: low) (finds type-6 listener, dispatches event 0x1f, then re-applies top of stack at a1+0x60)
// Dispatches type-6 listener callbacks and updates the stack at a1 + 0x60.
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141604650_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141604650_found {
    unsigned char _pad_0[0x20];
    unsigned long long entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141604650_found) == 0x28, "Struct_141604650_found layout");
}

namespace {
// Struct_141604650_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141604650_item {
    unsigned char _pad_0[0x50];
    int typeId;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_141604650_item) == 0x54, "Struct_141604650_item layout");
}

namespace {
// Struct_141604650_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141604650_a1 {
    unsigned char _pad_0[0x60];
    void* pageHistory;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141604650_a1) == 0x68, "Struct_141604650_a1 layout");
}

struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;
};

extern "C" char** DAT_14369adb0;
extern "C" unsigned int DAT_14369adc0;

extern "C" void* std_vector_ctor_1cc90(void* self, const void* other);  // 14011cc90
extern "C" void CollectAndReportEntryNames(unsigned int a1, void* entries);  // 1415c17a0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void* a1, int a2, long long a3, char a4);  // 1415ee420
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

namespace {
struct ScopedVec {
    unsigned long long buf[3];
    __forceinline ScopedVec(unsigned long long* src) {
        std_vector_ctor_1cc90(buf, src);
    }
    __forceinline ~ScopedVec() {
        unsigned long long p = buf[0];
        if (p) {
            unsigned long long bytes = (buf[2] - p) & ~7ull;
            unsigned long long orig = p;
            if (bytes >= 0x1000) {
                p = *(unsigned long long*)(p - 8);
                if (orig - p - 8 > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p);
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_141604650(Struct_141604650_a1* owner /* src: GUESS (medium) */) {
    unsigned int idx = 0;
    unsigned int count = g_StaticInit_TeardownHolder_BSTArrayBase;
    if (count) {
        char** arr = g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;
        Struct_141604650_found* found = 0;
        while (1) {
            Struct_141604650_item* item = (Struct_141604650_item*)arr[idx];
            if (item->typeId == 6) {
                found = (Struct_141604650_found*)item;
                break;
            }
            ++idx;
            if (idx >= count) {
                goto done;
            }
        }
        if (found) {
            unsigned long long* vec = &found->entries;
            if (((long long)(vec[1] - vec[0]) >> 3) != 0) {
                ScopedVec scopedVec(vec);  // src: GUESS (confidence: medium)
                unsigned long long vectorBuffer[3];
                PtrVec* copy = (PtrVec*)std_vector_ctor_1cc90(vectorBuffer, scopedVec.buf);
                CollectAndReportEntryNames(0x1fu, copy);
            }
        }
    }
done:
    const void** s = (const void**)owner->pageHistory;
    int* base = (int*)s[0];
    unsigned long long n = ((char*)s[1] - (char*)base) >> 2;
    if (n > 1) {
        return UIPageManager_NavigateToPage_ee420(s, base[n - 2], 0, 1);
    } else {
        return UIPageManager_NavigateToPage_ee420(s, 0, 0, 1);
    }
}
