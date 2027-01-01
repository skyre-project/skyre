// name: BSPlatform::ReleasePlatformHandle  // src: GUESS (confidence: low) (releases refcounted holder, dispatches event 0x3B via DispatchListenerEvent, frees a pointer range)
#include "types/Struct_140593320.h"
#include "msvc_shared_ptr.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405aa6d0_ctrl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405aa6d0_ctrl {
    void* unk00;                        // 00
    int useCount;                          // 08  src: GUESS (medium)
    int weakCount;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405aa6d0_ctrl) == 0x10, "Struct_1405aa6d0_ctrl layout");
}

namespace {
// Struct_1405aa6d0_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405aa6d0_vtbl {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1405aa6d0_vtbl) == 0x10, "Struct_1405aa6d0_vtbl layout");
}
// sub_1405aa6d0: release/cleanup of a refcounted holder; returns 1 on the main path, 0 on the release path.
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" bool BSPlatform_IsErrorResult(int v);  // 140591b80
extern "C" long long sub_1405f56d0(void* a, unsigned b, void* c, void* d, long long e);
extern "C" long long ReleaseSharedControlBlock_75800(void* self);  // 140575800
extern "C" void MarketplaceMenu_ShowError(void* self, unsigned int v);  // 14057f5d0
extern "C" void BSPlatform_UpdateContentEntry(void* a, void* b);  // 14058d610
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b58020[];
extern "C" void* DAT_1432049c0;
extern "C" void* DAT_143211180;

extern "C" char sub_1405aa6d0(msvc::SharedPointer* holder /* src: GUESS (medium) */) {
    if (!(*(Struct_140593320**)&holder->object) || BSPlatform_IsErrorResult(((*(Struct_140593320**)&holder->object)->resultCode))) {
        Struct_1405aa6d0_ctrl* ctrl = (Struct_1405aa6d0_ctrl*)(*(void**)&holder->count);  // src: GUESS (medium) control block of the holder
        if (ctrl) {
            volatile long* refCount = (volatile long*)&ctrl->useCount;  // src: GUESS (medium) strong count at +8
            if (_InterlockedExchangeAdd(refCount, -1) == 1) {
                Struct_1405aa6d0_vtbl* vtbl = (Struct_1405aa6d0_vtbl*)ctrl->unk00;  // src: GUESS (medium) vtable of the control block
                ((void (*)(void*))vtbl->unk00)(ctrl);
                volatile long* weakCount = (volatile long*)&ctrl->weakCount;  // src: GUESS (medium) weak count at +0xC
                if (_InterlockedExchangeAdd(weakCount, -1) == 1) {
                    ((void (*)(void*))vtbl->unk08)(ctrl);
                }
            }
        }
        return 0;
    }

    Struct_140593320* obj = (*(Struct_140593320**)&holder->object);  // src: GUESS (medium)
    unsigned state = obj->resultCode;  // src: GUESS (medium) type/state code
    if (!state || state == 0x87) {
        if (obj) {
            const char* name = str_Empty_19;  // src: GUESS (low)
            if (obj->contentName)
                name = (const char*)obj->contentName;
            char tmp[56];  // src: GUESS (low) scratch buffer
            BSPlatform_ContentId_ContentId_FromPath(tmp, name);
            if (*(unsigned*)(*(Struct_140593320**)&holder->object) == 0xDF) {
                long long result = sub_1405f56d0(g_pRequester, 0xD8, tmp, &obj->userContent, -2);  // src: GUESS (low)
                if (result == -1 && g_SetGlobal_a7770_ptr) {
                    MarketplaceMenu_ShowError(g_SetGlobal_a7770_ptr, result + 3);
                }
            }
            BSPlatform_UpdateContentEntry(tmp, &obj->userContent);
            BSPlatform_ContentId_dtor(tmp);
        }
    } else {
        unsigned long long begin = 0;  // src: GUESS (low) start of a pointer range
        unsigned long long range[2] = {0, 0};  // src: GUESS (low) begin/end pair
        unsigned flagMask = (state != 0x91) ? 0xfffffff8u : 0xfffffffcu;  // src: GUESS (low)
        BSPlatform_DispatchListenerEvent(0x3B, &begin, flagMask);
        unsigned long long base = begin;  // src: GUESS (low)
        if (begin) {
            if ((unsigned long long)(8 * ((range[1] - begin) >> 3)) >= 0x1000) {
                base = *(unsigned long long*)(begin - 8);
                if ((unsigned long long)(begin - base - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((void*)(base), ((unsigned long long)(8 * ((range[1] - begin) >> 3))) >= 0x1000 ? ((unsigned long long)(8 * ((range[1] - begin) >> 3))) + 0x27 : ((unsigned long long)(8 * ((range[1] - begin) >> 3))));  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    }
    ReleaseSharedControlBlock_75800(holder);
    return 1;
}
