// name: UI::Update  // src: GUESS (confidence: medium) (singleton state-stack dispatch to screen update vtable slots +0x18, per-frame timer, and removal of )
// sub_1415efe80: updates UI/menu state machine and active screens with delta time
#include "types/Struct_1415efe80.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/UI_Manager.h"

namespace {
// Struct_1415efe80_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415efe80_item {
    unsigned char _pad_0[0x38];
    void* childrenBegin;                        // 38  src: GUESS (medium)
    void* childrenEnd;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    unsigned char isPendingDelete;  // 58  src: GUESS (medium)
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_1415efe80_item) == 0x60, "Struct_1415efe80_item layout");
}

// Opaque_1415efe80_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415efe80_child;

extern "C" char* DAT_14369acb8;
extern "C" uint32_t DAT_14369aff0;
extern "C" float DAT_141b5bde0;

extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2
extern "C" long long UpdateChildren_0aa90(char* self, float a2);  // 14160aa90

namespace {

struct VObj {
    void** vftable;
};

__forceinline void CallUpdate(void* obj, float dt) {
    (*(void(__fastcall**)(void*, float))(*(char**)obj + 0x18))(obj, dt);
}

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1415efe80(void* a1, float deltaTime /* src: GUESS (low) */) {
    (void)a1;
    UI_Manager* mgr = (UI_Manager*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;
    int32_t* stackBegin = (int32_t*)(*(void**)&mgr->pageStackBegin);
    int32_t* stackEnd = (int32_t*)mgr->pageStackEnd;
    intptr_t count = stackEnd - stackBegin;
    if ((uintptr_t)count > 1) {
        int32_t top = stackBegin[count - 1];
        intptr_t prev = stackBegin[count - 2];
        switch (top) {
        case 2:
            switch (prev) {
            case 0:
                CallUpdate((*(void**)&mgr->homePage), deltaTime);
                break;
            case 1:
                CallUpdate((*(void**)&mgr->detailsPage), deltaTime);
                break;
            case 3:
                CallUpdate((*(void**)&mgr->loadOrderPage), deltaTime);
                break;
            case 5:
                CallUpdate((*(void**)&mgr->searchPage), deltaTime);
                break;
            case 4:
                CallUpdate((*(void**)&mgr->searchResultsPage), deltaTime);
                break;
            case 9:
                CallUpdate((*(void**)&mgr->offlineLoadOrder), deltaTime);
                break;
            default:
                break;
            }
            CallUpdate((*(void**)&mgr->sideBar), deltaTime);
            break;
        case 6:
            switch (prev) {
            case 0:
                CallUpdate((*(void**)&mgr->homePage), deltaTime);
                break;
            case 1:
                CallUpdate((*(void**)&mgr->detailsPage), deltaTime);
                break;
            case 3:
                CallUpdate((*(void**)&mgr->loadOrderPage), deltaTime);
                break;
            case 5:
                CallUpdate((*(void**)&mgr->searchPage), deltaTime);
                break;
            case 4:
                CallUpdate((*(void**)&mgr->searchResultsPage), deltaTime);
                break;
            case 9:
                CallUpdate((*(void**)&mgr->offlineLoadOrder), deltaTime);
                break;
            default:
                break;
            }
            CallUpdate((*(void**)&mgr->filterSideBar), deltaTime);
            break;
        case 7:
            switch (prev) {
            case 0:
                CallUpdate((*(void**)&mgr->homePage), deltaTime);
                break;
            case 1:
                CallUpdate((*(void**)&mgr->detailsPage), deltaTime);
                break;
            case 3:
                CallUpdate((*(void**)&mgr->loadOrderPage), deltaTime);
                break;
            case 5:
                CallUpdate((*(void**)&mgr->searchPage), deltaTime);
                break;
            case 4:
                CallUpdate((*(void**)&mgr->searchResultsPage), deltaTime);
                break;
            case 9:
                CallUpdate((*(void**)&mgr->offlineLoadOrder), deltaTime);
                break;
            default:
                break;
            }
            CallUpdate((*(void**)&mgr->optionsPage), deltaTime);
            break;
        case 8:
            if ((int32_t)prev == 3) {
                CallUpdate((*(void**)&mgr->loadOrderPage), deltaTime);
            }
            CallUpdate((*(void**)&mgr->archiveMenu), deltaTime);
            break;
        default:
            break;
        }
    }

    CallUpdate((*(void**)&mgr->mainPage), deltaTime);
    CallUpdate((*(void**)&mgr->topBar), deltaTime);

    Struct_1415efe80* timerObj = (Struct_1415efe80*)(*(char**)&mgr->splashMenu);
    if (timerObj) {
        float accumulated = deltaTime + timerObj->frameTimer;
        timerObj->unk318 = deltaTime + timerObj->unk318;
        timerObj->frameTimer = accumulated;
        if (accumulated > kFloat_0p06666667) {
            uint32_t idx = ++timerObj->unk310;
            *(uint32_t*)&timerObj->frameTimer = 0;
            if (idx >= g_MemoryManager_Shutdown_bb9b0_count) {
                idx = 0;
            }
            timerObj->unk310 = idx;
        }
    }

    intptr_t listCount = ((char**)(*(char**)&mgr->overlaysEnd) - (char**)(*(void**)&mgr->overlaysBegin));
    if (listCount) {
        for (int32_t i = (int32_t)listCount - 1; i >= 0; --i) {
            char** listBase = (char**)(*(void**)&mgr->overlaysBegin);
            Struct_1415efe80_item* item = (Struct_1415efe80_item*)listBase[i];
            if (item->isPendingDelete != 0) {
                char** dst = listBase + i;
                char** src = dst + 1;
                crt_memmove(dst, src, (*(char**)&mgr->overlaysEnd) - (char*)src);
                (*(char**)&mgr->overlaysEnd) -= 8;
                (*(void(__fastcall**)(char*, uint32_t))(*(char**)item + 0x00))((char*)item, 1);
            } else {
                auto fn = *(long long(__fastcall**)(char*, float))(*(char**)item + 0x18);
                if (fn == &UpdateChildren_0aa90) {
                    uintptr_t subCount = ((void**)item->childrenEnd - (void**)item->childrenBegin);
                    for (uintptr_t j = 0; j < subCount; ++j) {
                        Opaque_1415efe80_child* child = (Opaque_1415efe80_child*)((void**)item->childrenBegin)[j];
                        CallUpdate(child, deltaTime);
                        subCount = ((void**)item->childrenEnd - (void**)item->childrenBegin);
                    }
                } else {
                    fn((char*)item, deltaTime);
                }
            }
        }
    }
}
