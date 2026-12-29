// name: UIMenu::HandleMenuEvent  // src: GUESS (confidence: medium) (switches on UI event type; select, focus, scroll up/down dispatch; handles list selection and scroll)
// 2026-11-16 fix: a virtual call written `(*(R (**)(A))(slot value))(..)` cast the slot VALUE to a pointer-to-function-
// pointer and dereferenced it once more (call [[vtbl+8N]]); now the slot's address (&slot).
// retail: 4 x call [rax+0xc0] / call [rax+0x88]; no call through a loaded slot value.
// sub_1415fd450: UI menu event handler (select, focus, scroll up/down)
#include "types/UI_homePage.h"
#include <stdint.h>
struct UIButtonControl;

// Opaque_1415fd450_list: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415fd450_list;

namespace {
// Struct_1415fd450_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fd450_target {
    unsigned char _pad_0[0x30];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1415fd450_target) == 0x38, "Struct_1415fd450_target layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void* a1, int a2, long long a3, char a4);  // 1415ee420
extern "C" void UIPageManager_OpenSearchResults(void* a1, unsigned int a2, void* p1, void* p2);  // 1415f12d0
extern "C" unsigned long long UI_Button3_Activate(UIButtonControl* a1);  // 1415f1da0

extern "C" void* vtbl_141b5b570[];

namespace {

struct EmptyArg {};

struct UIEvent {
    char* target;                       // +0x00
    void* pad08;                        // +0x08
    int index;                          // +0x10
    int type;                           // +0x14
    int subType;                        // +0x18
};

struct UI_ScrollingList_Like {
    void** vftable;
};

__forceinline long long CallGetSelectedData(void* list) {
    void** vtbl = *(void***)list;
    typedef long long (*Fn)(void*);
    Fn fn = (Fn)vtbl[0xE0 / 8];
    if (vtbl == vtbl_141b5b570) {
        uintptr_t begin = *(uintptr_t*)((char*)list + 0xA0);
        uintptr_t end = *(uintptr_t*)((char*)list + 0xA8);
        intptr_t count = (intptr_t)(end - begin) >> 3;
        if (!count)
            return 0;
        intptr_t idx = *(int*)((char*)list + 0x80);
        void* item = *(void**)(begin + idx * 8);
        return (*(long long (**)(void*))(*(uintptr_t*)item + 0x88))(item);
    }
    return fn(list);
}

__forceinline void* CallGetSelectedLabel(void* list) {
    void** vtbl = *(void***)list;
    typedef void* (*Fn)(void*);
    Fn fn = (Fn)vtbl[0x88 / 8];
    if (vtbl == vtbl_141b5b570) {
        char* str = *(char**)((char*)list + 0xB8) + 0x58;
        if (*(uint64_t*)(str + 0x18) >= 0x10)
            str = *(char**)str;
        return str;
    }
    return fn(list);
}

__forceinline void CallScrollUp(void* list) {
    void** vtbl = *(void***)list;
    typedef void (*Fn)(void*);
    Fn fn = (Fn)vtbl[0xC8 / 8];
    if (vtbl == vtbl_141b5b570) {
        int cur = *(int*)((char*)list + 0x7C) - 1;
        int top = *(int*)((char*)list + 0x78);
        if (cur < 0) {
            cur = 0;
            --top;
            *(int*)((char*)list + 0x78) = top;
        }
        *(char*)((char*)list + 0x9A) = 1;
        *(int*)((char*)list + 0x7C) = cur;
        ((void (*)(void*, int))vtbl[0xB8 / 8])(list, top + cur);
        return;
    }
    fn(list);
}

__forceinline void CallScrollDown(void* list) {
    void** vtbl = *(void***)list;
    typedef void (*Fn)(void*);
    Fn fn = (Fn)vtbl[0xD0 / 8];
    if (vtbl == vtbl_141b5b570) {
        if (*(char*)((char*)list + 0x98) != 0) {
            int cur = *(int*)((char*)list + 0x7C) + 1;
            if (cur > 4) {
                ++*(int*)((char*)list + 0x78);
                cur = 4;
            }
            *(int*)((char*)list + 0x7C) = cur;
        } else {
            ++*(int*)((char*)list + 0x78);
        }
        *(char*)((char*)list + 0x9A) = 1;
        int idx = *(int*)((char*)list + 0x7C) + *(int*)((char*)list + 0x78);
        (*(void (**)(void*, int)) & ((*(void***)list)[0xB8 / 8]))(list, idx);
        return;
    }
    fn(list);
}

}  // namespace

extern "C" void sub_1415fd450(UI_homePage* self, UIEvent* uiEvent /* src: GUESS (low) */) {
    Struct_1415fd450_target* target = (Struct_1415fd450_target*)uiEvent->target;
    if (target && (unsigned)(uiEvent->type - 3) <= 1) {
        Opaque_1415fd450_list* list = (Opaque_1415fd450_list*)target->unk30;
        if (list) {
            long long data = CallGetSelectedData(list);
            if (data) {
                UIPageManager_NavigateToPage_ee420(self->unk60, 1, data, 0);
            } else {
                void* label = CallGetSelectedLabel(list);
                uintptr_t arg4 = 0;
                *(volatile char*)&arg4 = 0;
                UIPageManager_OpenSearchResults(self->unk60, 0, label, (void*)arg4);
            }
            SendMarketplaceEvent_c1cc0(3, "UIMenuOK", 0, 0);
        }
    } else {
        int type = uiEvent->type;
        if (type == 1) {
            if (target)
                UI_Button3_Activate((UIButtonControl*)target);
        } else if (type == 0xE) {
            int curIdx = (self->unk68);
            int newIdx = uiEvent->index;
            if (uiEvent->subType == 2) {
                if (curIdx != newIdx) {
                    void* oldList = ((void***)((*(uintptr_t*)&self->scrollingLists.data)))[(unsigned)curIdx];
                    (*(void (**)(void*, bool))(*(uintptr_t*)oldList + 0xC0))(oldList, false);
                    unsigned next = uiEvent->index;
                    self->unk68 = next;
                    void* newList = ((void***)((*(uintptr_t*)&self->scrollingLists.data)))[next];
                    (*(void (**)(void*, bool))(*(uintptr_t*)newList + 0xC0))(newList, true);
                    curIdx = (self->unk68);
                }
                void* activeList = ((void***)((*(uintptr_t*)&self->scrollingLists.data)))[(unsigned)curIdx];
                CallScrollUp(activeList);
            } else {
                if (curIdx != newIdx) {
                    void* oldList = ((void***)((*(uintptr_t*)&self->scrollingLists.data)))[(unsigned)curIdx];
                    (*(void (**)(void*, bool))(*(uintptr_t*)oldList + 0xC0))(oldList, false);
                    unsigned next = uiEvent->index;
                    self->unk68 = next;
                    void* newList = ((void***)((*(uintptr_t*)&self->scrollingLists.data)))[next];
                    (*(void (**)(void*, bool))(*(uintptr_t*)newList + 0xC0))(newList, true);
                    curIdx = (self->unk68);
                }
                void* activeList = ((void***)((*(uintptr_t*)&self->scrollingLists.data)))[(unsigned)curIdx];
                CallScrollDown(activeList);
            }
        }
    }
}
