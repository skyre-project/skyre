// name: BSPlatform::Account_ResumeLogin  // src: GUESS (confidence: medium) (writes the text "bnet::Account::ResumeLogin" to the log for the service call it makes)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1412a4010: initiates bnet::Account::ResumeLogin or reports failure via std::function.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a4010_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a4010_a2 {
    unsigned char _pad_0[0x38];
    void* callback;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a4010_a2) == 0x40, "Struct_1412a4010_a2 layout");
}

namespace {
// Struct_1412a4010_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a4010_v4 {
    unsigned char _pad_0[0x38];
    void* function;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_1412a4010_v4) == 0x40, "Struct_1412a4010_v4 layout");
}

extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" void bnet_DocumentStatus_ctor_abc90(void* self);  // 1412abc90
extern "C" void DestroyObject_b1140(void*** a);  // 1412b1140
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void bnet_Session_Resume(void* out, uint64_t user, const char* str, void* cb);  // 1413241d0

extern "C" void* vtbl_141ad7d80[];
extern "C" void* vtbl_141ad88b0[];
extern "C" uint64_t DAT_1433516e0;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct RequestResult {
    char pad0[8];
    uint64_t id;
    void* handle[3];
    __forceinline ~RequestResult() {
        std_shared_ptr_dtor_84e80(handle);
    }
};

struct CallbackObj {
    void** vtbl;
    void* fn_ptr;
    void (*fn_dtor)(void***);
    void* callable_vtbl;
    void* captured_a1;
    char pad1[0x50];
    uint64_t field_60;
    void* sub_ptr;
    void (*sub_dtor)(void*);
    uint64_t field_78;
    char sub_obj[0x1950];
    uint64_t tail1;
    char tail2;
};

}  // namespace

extern "C" uint64_t sub_1412a4010(uint64_t* request /* src: GUESS (medium) */, Struct_1412a4010_a2* callback /* src: GUESS (medium) */) {
    Struct_1412a4010_v4* object = (Struct_1412a4010_v4*)callback;
    uint64_t id = ~0ULL;
    if (*request && *(uint8_t*)(*request + 0xA)) {
        const char* v6 = (const char*)(request + 2);
        const char* copy = v6;
        if (request[5] >= 0x10)
            copy = *(const char**)v6;
        if (copy && *copy) {
            CallbackObj cb;
            cb.captured_a1 = request;
            cb.callable_vtbl = vtbl_141ad88b0;
            cb.fn_ptr = &cb.callable_vtbl;
            cb.fn_dtor = DestroyObject_b1140;
            cb.field_60 = ~0ULL;
            cb.sub_ptr = nullptr;
            cb.sub_dtor = nullptr;
            cb.field_78 = 0;
            bnet_DocumentStatus_ctor_abc90(cb.sub_obj);
            cb.tail1 = 0;
            cb.tail2 = 0;
            cb.vtbl = vtbl_141ad7d80;
            if (*((uint64_t*)v6 + 3) >= 0x10)
                v6 = *(const char**)v6;
            RequestResult res;
            bnet_Session_Resume(&res, g_BSPlatform_BNetUser, v6, &cb);
            if (cb.sub_dtor)
                cb.sub_dtor(cb.sub_ptr);
            cb.sub_ptr = nullptr;
            if (cb.fn_dtor)
                cb.fn_dtor((void***)cb.fn_ptr);
            cb.fn_ptr = nullptr;
            id = res.id;
            if (id != ~0ULL) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
                void** v8 = (void**)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x88, 0, false);
                void** asyncRequest = nullptr;
                if (v8)
                    asyncRequest = BSPlatform_BSAsyncRequest_ctor_99a70(v8, &res, (void**)object);
                BSPlatform_BSAsyncRequestMap_Add(id, (unsigned long long)asyncRequest);
                BSPlatform_BSAsyncRequestMap_SetRequestName((void*)id, "bnet::Account::ResumeLogin", 0, 0);
            }
        } else {
            void* unk38 = callback->callback;
            if (unk38) {
                uint64_t noOperation = ~0ULL;
                int errorStatus = 0x58;
                (*(void (**)(void*, int*, uint64_t*))(*(uint64_t*)unk38 + 0x10))(unk38, &errorStatus, &noOperation);
            }
        }
    }
    void* function = object->function;
    if (function) {
        bool not_self = (function != (void*)object);
        (*(void (**)(void*, bool))(*(uint64_t*)function + 0x20))(function, not_self);
        object->function = 0;
    }
    return id;
}
