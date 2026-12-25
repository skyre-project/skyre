// name: UI::Update  // src: GUESS (confidence: medium) (singleton state-stack dispatch to screen update vtable slots +0x18, per-frame timer, and removal of )
// sub_1415efe80: updates UI/menu state machine and active screens with delta time
#include "types/Struct_1415efe80.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415efe80_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415efe80_item {
    unsigned char _pad_0[0x38];
    void* unk38;                        // 38
    void* unk40;                        // 40
    unsigned char _pad_48[0x10];
    unsigned char unk58;  // 58
    unsigned char _pad_59[0x7];
};
static_assert(sizeof(Struct_1415efe80_item) == 0x60, "Struct_1415efe80_item layout");
}

namespace {
// Struct_1415efe80_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415efe80_mgr {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    void* unk70;                        // 70
    unsigned char _pad_78[0x8];
    char* unk80;  // 80
    unsigned char _pad_88[0x8];
    void* unk90;                        // 90
    char* unk98;                        // 98
};
static_assert(sizeof(Struct_1415efe80_mgr) == 0xA0, "Struct_1415efe80_mgr layout");
}

// Opaque_1415efe80_child: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415efe80_child;

extern "C" char* DAT_14369acb8;
extern "C" uint32_t DAT_14369aff0;
extern "C" float DAT_141b5bde0;

extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2
extern "C" long long sub_14160aa90(char* a1, float a2);

namespace {

struct VObj {
    void** vftable;
};

__forceinline void CallUpdate(void* obj, float dt) {
    (*(void(__fastcall**)(void*, float))(*(char**)obj + 0x18))(obj, dt);
}

}  // namespace

extern "C" void sub_1415efe80(void* a1, float a2) {
    (void)a1;
    Struct_1415efe80_mgr* mgr = (Struct_1415efe80_mgr*)g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;
    int32_t* stackBegin = (int32_t*)mgr->unk00;
    int32_t* stackEnd = (int32_t*)mgr->unk08;
    intptr_t count = stackEnd - stackBegin;
    if ((uintptr_t)count > 1) {
        int32_t top = stackBegin[count - 1];
        intptr_t prev = stackBegin[count - 2];
        switch (top) {
        case 2:
            switch (prev) {
            case 0:
                CallUpdate(mgr->unk18, a2);
                break;
            case 1:
                CallUpdate(mgr->unk30, a2);
                break;
            case 3:
                CallUpdate(mgr->unk40, a2);
                break;
            case 5:
                CallUpdate(mgr->unk28, a2);
                break;
            case 4:
                CallUpdate(mgr->unk20, a2);
                break;
            case 9:
                CallUpdate(mgr->unk48, a2);
                break;
            default:
                break;
            }
            CallUpdate(mgr->unk38, a2);
            break;
        case 6:
            switch (prev) {
            case 0:
                CallUpdate(mgr->unk18, a2);
                break;
            case 1:
                CallUpdate(mgr->unk30, a2);
                break;
            case 3:
                CallUpdate(mgr->unk40, a2);
                break;
            case 5:
                CallUpdate(mgr->unk28, a2);
                break;
            case 4:
                CallUpdate(mgr->unk20, a2);
                break;
            case 9:
                CallUpdate(mgr->unk48, a2);
                break;
            default:
                break;
            }
            CallUpdate(mgr->unk58, a2);
            break;
        case 7:
            switch (prev) {
            case 0:
                CallUpdate(mgr->unk18, a2);
                break;
            case 1:
                CallUpdate(mgr->unk30, a2);
                break;
            case 3:
                CallUpdate(mgr->unk40, a2);
                break;
            case 5:
                CallUpdate(mgr->unk28, a2);
                break;
            case 4:
                CallUpdate(mgr->unk20, a2);
                break;
            case 9:
                CallUpdate(mgr->unk48, a2);
                break;
            default:
                break;
            }
            CallUpdate(mgr->unk60, a2);
            break;
        case 8:
            if ((int32_t)prev == 3) {
                CallUpdate(mgr->unk40, a2);
            }
            CallUpdate(mgr->unk50, a2);
            break;
        default:
            break;
        }
    }

    CallUpdate(mgr->unk70, a2);
    CallUpdate(mgr->unk68, a2);

    Struct_1415efe80* timerObj = (Struct_1415efe80*)mgr->unk80;
    if (timerObj) {
        float t1 = a2 + timerObj->unk314;
        timerObj->unk318 = a2 + timerObj->unk318;
        timerObj->unk314 = t1;
        if (t1 > kFloat_0p06666667) {
            uint32_t idx = ++timerObj->unk310;
            *(uint32_t*)&timerObj->unk314 = 0;
            if (idx >= g_MemoryManager_Shutdown_bb9b0_count) {
                idx = 0;
            }
            timerObj->unk310 = idx;
        }
    }

    intptr_t listCount = ((char**)mgr->unk98 - (char**)mgr->unk90);
    if (listCount) {
        for (int32_t i = (int32_t)listCount - 1; i >= 0; --i) {
            char** listBase = (char**)mgr->unk90;
            Struct_1415efe80_item* item = (Struct_1415efe80_item*)listBase[i];
            if (item->unk58 != 0) {
                char** dst = listBase + i;
                char** src = dst + 1;
                crt_memmove(dst, src, mgr->unk98 - (char*)src);
                mgr->unk98 -= 8;
                (*(void(__fastcall**)(char*, uint32_t))(*(char**)item + 0x00))((char*)item, 1);
            } else {
                auto fn = *(long long(__fastcall**)(char*, float))(*(char**)item + 0x18);
                if (fn == &sub_14160aa90) {
                    uintptr_t subCount = ((void**)item->unk40 - (void**)item->unk38);
                    for (uintptr_t j = 0; j < subCount; ++j) {
                        Opaque_1415efe80_child* child = (Opaque_1415efe80_child*)((void**)item->unk38)[j];
                        CallUpdate(child, a2);
                        subCount = ((void**)item->unk40 - (void**)item->unk38);
                    }
                } else {
                    fn((char*)item, a2);
                }
            }
        }
    }
}
