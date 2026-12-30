// name: MarketplaceEvents::OnAuthoredCreations  // src: GUESS (confidence: medium) (events 0x37, 0x3A and 0x3C for category 8, My Authored Creations: adds collections, then marks it finished)
// sub_1415cec70: dispatches commands '7', ':', and '<' to the type-8 handler object
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415cec70_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415cec70_item {
    unsigned char _pad_0[0x38];
    unsigned long long itemsBegin;           // 38  src: GUESS (low)
    unsigned long long itemsEnd;           // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    unsigned int category;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1415cec70_item) == 0x58, "Struct_1415cec70_item layout");
}

namespace {
// Struct_1415cec70_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cec70_found {
    unsigned char _pad_0[0x38];
    unsigned long long itemsBegin;           // 38  src: GUESS (medium)
    unsigned long long itemsEnd;           // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415cec70_found) == 0x48, "Struct_1415cec70_found layout");
}

struct Vec {
    char* first;
    char* last;
    char* end;
};

extern "C" void** DAT_14369adb0;
extern "C" unsigned int DAT_14369adc0;

extern "C" char* std_vector_Emplace_reallocate_1db90(void* v, void* where, const void* val);  // 14011db90
extern "C" void sub_1415d0650(void* category, void* groups);
extern "C" void MarketplaceContentCollection_dtor_bfad0(void* self) noexcept;  // 1415bfad0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void SendMarketplaceEvent(unsigned int code);  // 1415c1c10
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

namespace {
struct Elem {
    char pad[0xF8];
};

struct VecGuard {
    Vec v;
    __forceinline VecGuard() {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~VecGuard() {
        char* f = v.first;  // src: GUESS (medium)
        if (f) {
            char* l = v.last;  // src: GUESS (medium)
            if (f != l) {
                do {
                    MarketplaceContentCollection_dtor_bfad0(f);
                    f += 0xF8;
                } while (f != l);
                f = v.first;
            }
            unsigned long long cap_bytes = (unsigned long long)((Elem*)v.end - (Elem*)f) * 0xF8;  // src: GUESS (medium)
            char* orig = f;  // src: GUESS (medium)
            if (cap_bytes >= 0x1000) {
                f = *(char**)(f - 8);
                if ((unsigned long long)(orig - f - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized((__int64)f);
        }
    }
};
}

// command: the command code ('7' = 0x37, ':' = 0x3A, '<' = 0x3C) being dispatched
// args: the argument array; args[0] and args[1] carry the payloads
// startIndex: first index to scan in the global object array
extern "C" void sub_1415cec70(int command /* src: GUESS (high) */, void*** args /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */) {
    if (!startIndex) {
        unsigned int count = g_StaticInit_TeardownHolder_BSTArrayBase;  // src: GUESS (medium)
        Struct_1415cec70_found* found = nullptr;  // src: GUESS (medium)
        if (count) {
            void** arr = g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator;  // src: GUESS (medium)
            while (true) {
                Struct_1415cec70_item* item = (Struct_1415cec70_item*)arr[startIndex];  // src: GUESS (medium)
                if (item->category == 8) {
                    found = (Struct_1415cec70_found*)item;
                    break;
                }
                if (++startIndex >= count)
                    break;
            }
        }
        if (command == 0x37) {
            void* arg = (*args)[1];  // src: GUESS (medium)
            if (arg) {
                sub_1415d0650(found, arg);
            }
        } else if (command == 0x3A) {
            void* arg = (*args)[0];  // src: GUESS (medium)
            if (arg) {
                VecGuard vg;
                std_vector_Emplace_reallocate_1db90(&vg.v, nullptr, arg);
                sub_1415d0650(found, &vg.v);
            }
        } else if (command == 0x3C) {
            found->itemsEnd = found->itemsBegin;
            SendMarketplaceEvent(0x41u);
        }
    }
}
