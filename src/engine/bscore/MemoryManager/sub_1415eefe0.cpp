// name: UIManager::DispatchMessageToTarget  // src: GUESS (confidence: medium) (snapshots widget list from global manager, forwards msg to first widget whose claim check matches ta)
// sub_1415eefe0 -- snapshot the UI manager's widget list (mgr+0x18 -> +0xe0/+0xf0) into
// a local std::vector, then forward `msg` (vfunc +0xd8) to the first widget that
// claims `target` (vfunc +0x70, devirtualised for UI_ScrollingList: its bound
// entry's id at +0x50 must match target's).
#include "types/Struct_1415ee690.h"
#include "types/UIScrollingListEntry.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415eefe0_DAT_14369acb8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415eefe0_DAT_14369acb8 {
    unsigned char _pad_0[0x18];
    char* widgetList;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415eefe0_DAT_14369acb8) == 0x20, "Struct_1415eefe0_DAT_14369acb8 layout");
}

namespace {
// Struct_1415eefe0_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415eefe0_w {
    unsigned char _pad_0[0xC0];
    char* selectedEntry;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415eefe0_w) == 0xC8, "Struct_1415eefe0_w layout");
}

// Opaque_1415eefe0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415eefe0_self;

namespace {
// Struct_1415eefe0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415eefe0_e {
    unsigned char _pad_0[0x50];
    int entryId;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1415eefe0_e) == 0x58, "Struct_1415eefe0_e layout");
}
extern "C" {
void std_vector_Emplace_reallocate_36360(void*, void*, void*);  // vector<T*>::_Emplace_reallocate
void operator_delete_sized(void*, unsigned long long);  // sized operator delete
__declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
extern char* DAT_14369acb8;
extern char DAT_141b5b570[];  // UI_ScrollingList::vftable
}

namespace {
struct Widget;
typedef bool (*ClaimFn)(Widget*, char*);
typedef void (*MsgFn)(Widget*, void*);
struct Widget {
    void** vtbl;
};
struct Vec {
    Widget** first;
    Widget** last;
    Widget** end;
    __forceinline Vec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline void push_back(Widget** v) {
        if (last == end) {
            std_vector_Emplace_reallocate_36360(this, last, v);
        } else {
            *last = *v;
            ++last;
        }
    }
    __forceinline unsigned long long size() const { return last - first; }
    __forceinline ~Vec() {
        if (first) {
            unsigned long long bytes = (unsigned long long)((char*)end - (char*)first) & ~7ull;  // src: GUESS (medium)
            void* raw = first;  // src: GUESS (medium)
            if (bytes >= 0x1000) {
                bytes += 0x27;
                raw = ((void**)first)[-1];
                if ((unsigned long long)((char*)first - (char*)raw - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(raw, bytes);
        }
    }
};
}

extern "C" void sub_1415eefe0(Opaque_1415eefe0_self* self /* src: GUESS (high) */, void* msg /* src: GUESS (medium) */, UIScrollingListEntry* target /* src: GUESS (medium) */) {
    Struct_1415ee690* list = (Struct_1415ee690*)((Struct_1415eefe0_DAT_14369acb8*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr)->widgetList;  // src: GUESS (medium)
    Vec v;  // src: GUESS (medium)
    Widget** end = v.end;  // src: GUESS (medium)
    Widget** last = v.last;  // src: GUESS (medium)
    for (unsigned i = 0; i < list->childCount; ++i) {  // src: GUESS (high)
        Widget** src = &((Widget**)list->unkE0)[i];  // src: GUESS (medium)
        if (end == last) {
            std_vector_Emplace_reallocate_36360(&v, last, src);
            end = v.end;
            last = v.last;
        } else {
            *last = *src;
            ++last;
            v.last = last;
        }
    }
    for (int i = 0; (unsigned long long)i < v.size(); ++i) {  // src: GUESS (high)
        Widget* w = v.first[i];  // src: GUESS (medium)
        ClaimFn fn = (ClaimFn)w->vtbl[14];  // src: GUESS (medium)
        bool claims;  // src: GUESS (medium)
        if (w->vtbl == (void**)UI_ScrollingList_vftable) {
            Struct_1415eefe0_e* e = (Struct_1415eefe0_e*)((Struct_1415eefe0_w*)w)->selectedEntry;  // src: GUESS (low)
            if (!e) continue;
            claims = e->entryId == target->unk50;
        } else {
            claims = fn(w, (char*)target);
        }
        if (claims) {
            ((MsgFn)v.first[i]->vtbl[27])(v.first[i], msg);
            break;
        }
    }
}
