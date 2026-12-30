// name: bnet::Mods::SubmitReleaseNote  // src: GUESS (confidence: medium) (Picks CreateReleaseNote or UpdateReleaseNote by a1+0xA0, builds the request, dispatches via the clie)
// sub_141296fb0: bnet::Mods CreateReleaseNote / UpdateReleaseNote request dispatch
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_141296fb0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141296fb0_mem;

// Opaque_141296fb0_taskObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141296fb0_taskObj;

namespace {
// Struct_141296fb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141296fb0_a2 {
    unsigned char _pad_0[0x38];
    void* fnObj;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_141296fb0_a2) == 0x40, "Struct_141296fb0_a2 layout");
}

namespace {
// Struct_141296fb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141296fb0_a1 {
    unsigned char _pad_0[0x98];
    void* noteId;                        // 98  src: GUESS (low)
    unsigned short hasReleaseNote;               // A0  src: GUESS (low)
    unsigned char _pad_A2[0x6];
};
static_assert(sizeof(Struct_141296fb0_a1) == 0xA8, "Struct_141296fb0_a1 layout");
}

struct MemoryManager;

extern "C" char* DAT_1431e0138;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b58020[];
extern "C" void* vtbl_141ad4858[];
extern "C" void* vtbl_141ad4a38[];
extern "C" void* vtbl_141ad4a88[];

extern "C" __declspec(dllimport) int* __cdecl _errno();
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo();

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char BSPlatform_BSBethesdaPlatform_IsAvailable(char* self);  // 141252f90
extern "C" char* BSPlatform_ContentId_GetText(char* a);  // 14125b070
extern "C" void* bnet_Buffer_Close_6dff0(void** self);  // 14126dff0
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void BSPlatform_BNet_ToManifestMetadata(uint64_t source, void* target);  // 1412979d0
extern "C" void BSPlatform_ReleaseNote_FillRequest(uint64_t entry, uint64_t target);  // 141297da0
extern "C" void** BSPlatform_BSAsyncRequest_ctor_99a70(void** self, void* unused, void** src);  // 141299a70
extern "C" long long std_optional_dtor_99d10(long long* self);  // 141299d10
extern "C" void std_optional_dtor_99d70(long long* self);  // 141299d70
extern "C" void* bnet_MoveListNode_Locked(void* dest, void* a2);  // 14129a080
extern "C" __int64 bnet_Optional_Get_Checked68(__int64 self);  // 14129ad50
extern "C" void DestroyObject_9b2f0(void*** a);  // 14129b2f0
extern "C" void DestroyObject_9b300(void*** a);  // 14129b300
extern "C" int crt_memcpy_s_9b500(void* to, size_t room, const void* from, size_t size);  // 14129b500
extern "C" void BSPlatform_BSAsyncRequestMap_SetRequestName(void* a, const char* name, unsigned long long unused3, unsigned long long unused4);  // 1412b1d50
extern "C" unsigned char BSPlatform_BSAsyncRequestMap_Add(long long a, unsigned long long b);  // 1412b2ab0
extern "C" void** sub_1412b71c0();
extern "C" void* bnet_Mods_CreateReleaseNotes(void* ret, void* client, char* modId, void* payload, void* cb);  // 1412e0090
extern "C" void* bnet_Mods_UpdateReleaseNotes(void* ret, void* client, char* modId, const char* noteId, void* payload, void* cb);  // 1412e9350
extern "C" void** bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(void** self);  // 1412ed570
extern "C" bool bnet_AsyncResult_IsSet(char* a);  // 1412ed930
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2

namespace {

struct BSStringLocal {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct HandleHolder {
    void* p0;
    uint64_t handle;
    void* sub[3];
    HandleHolder() { bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&p0); }
    ~HandleHolder() { std_shared_ptr_dtor_84e80(sub); }
};

struct CallbackFrame {
    void* vtbl;
    void* callablePtr;
    void (*dtor)(void***);
    void* callableStorage[12];
    uint64_t f208;
    void* f210;
    void (*f218)(void*);
    uint64_t f220;
    uint64_t f228;
    uint64_t f230;
    uint64_t f238;
    char f240[0x208];
    uint64_t f448;
    char f450[0x200];
    uint64_t f650;
    char f658[8];
};

struct PayloadBuffer {
    uint64_t q0;
    uint64_t q1;
    __m128i x10;
    char c20;
    char pad21[0xFF];
    __m128i x120;
    __m128i x130;
    char pad140[0x48];
    void* ptr188;
    __m128i x190;
    char pad1a0[0x28];
    char flag1c8;
    char pad1c9[11];
    char flag1d4;
    char pad1d5[3];
    char flag1d8;
    char pad1d9[11];
    char flag1e4;
};

struct RetTemp {
    char pad[0x10];
    void* sub[4];
};

}  // namespace

extern "C" uint64_t sub_141296fb0(Struct_141296fb0_a1* mod /* src: GUESS (low) */, Struct_141296fb0_a2* request /* src: GUESS (low) */) {
    uint64_t result = 0xFFFFFFFFFFFFFFFFULL;
    if (BSPlatform_BSBethesdaPlatform_IsAvailable(g_pBSPlatform_BSBethesdaPlatform) && mod) {
        HandleHolder holder;
        BSStringLocal str;
        str.len = 0;

        uint32_t maxUpdateLen = 0x1D;
        uint32_t createLen = 0x1D;
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        uint32_t allocSize = 0x1E;
        char* buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x1E, 0, false);
        str.data = buf;
        uint16_t cap = buf ? 0x1E : 0;
        str.cap = cap;
        uint32_t curCap = cap;
        uint32_t eff = 0x1E;
        if (curCap < 0x1E) {
            eff = curCap;
        }
        if (eff <= 0x1D) {
            createLen = eff - 1;
        }
        if (buf) {
            if (cap < 1) {
                str.len = 0;
            } else {
                const char* litCreate = "bnet::Mods::CreateReleaseNote";
                if (buf > litCreate && buf <= litCreate + createLen) {
                    if (createLen) {
                        if (cap >= (uint64_t)createLen) {
                            crt_memmove(buf, litCreate, createLen);
                        } else {
                            *_errno() = 0x22;
                            _invalid_parameter_noinfo();
                        }
                    }
                    curCap = cap;
                } else if (buf != litCreate) {
                    crt_memcpy_s_9b500(buf, cap, litCreate, createLen);
                    curCap = cap;
                }
                buf[createLen] = 0;
                if (createLen > 0xFFFF) {
                    str.len = 0xFFFF;
                } else {
                    str.len = createLen;
                }
            }
        }

        const char* defaultStr = str_Empty_19;
        PayloadBuffer payload;
        CallbackFrame cb;
        RetTemp retTemp;

        if (mod->hasReleaseNote == 0) {
            payload.q0 = 0;
            payload.x10 = _mm_setzero_si128();
            payload.c20 = 0;
            payload.q1 = 0;
            payload.x120 = _mm_setzero_si128();
            payload.x130 = _mm_setzero_si128();
            payload.flag1c8 = 0;
            payload.flag1d4 = 0;

            BSPlatform_BNet_ToManifestMetadata((uint64_t)mod, &payload);

            cb.callableStorage[1] = mod;
            cb.callableStorage[0] = vtbl_141ad4a38;
            cb.callablePtr = &cb.callableStorage[0];
            cb.dtor = DestroyObject_9b300;
            cb.f208 = result;
            cb.f210 = nullptr;
            cb.f218 = nullptr;
            cb.f220 = 0;
            cb.f228 = 0xFFFFFFFFFFFFFFFFULL;
            cb.f238 = 0;
            cb.f240[0] = 0;
            cb.f448 = 0;
            cb.f450[0] = 0;
            cb.f650 = 0;
            cb.f658[0] = 0;
            cb.vtbl = vtbl_141ad4858;

            void** clientPtr = sub_1412b71c0();
            char* modId = BSPlatform_ContentId_GetText((char*)mod);
            void* res = bnet_Mods_CreateReleaseNotes(&retTemp, *clientPtr, modId, &payload, &cb);
            bnet_MoveListNode_Locked(&holder.p0, res);
            std_shared_ptr_dtor_84e80(retTemp.sub);

            if (cb.f218) {
                cb.f218(cb.f210);
            }
            cb.f210 = nullptr;
            if (cb.dtor) {
                cb.dtor((void***)cb.callablePtr);
            }
            payload.flag1d4 = 0;
            if (payload.flag1c8) {
                if (payload.ptr188) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                        g_bnet_ModDetails_dtor_ptr(payload.ptr188);
                    }
                    payload.ptr188 = nullptr;
                    payload.x190 = _mm_setzero_si128();
                }
                payload.flag1c8 = 0;
            }
            bnet_Buffer_Close_6dff0((void**)&payload.x120);
            if (payload.q0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr((void*)payload.q0);
            }
        } else {
            char* oldBuf = buf;
            if (curCap < 0x1E) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                }
                buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);
                str.data = buf;
                cap = buf ? 0x1E : 0;
                str.cap = cap;
                if (cap < 0x1E) {
                    allocSize = cap;
                }
                if (allocSize <= 0x1D) {
                    maxUpdateLen = allocSize - 1;
                }
            }
            if (buf) {
                if (cap < 1) {
                    str.len = 0;
                } else {
                    const char* litUpdate = "bnet::Mods::UpdateReleaseNote";
                    if (buf > litUpdate && buf <= litUpdate + maxUpdateLen) {
                        if (maxUpdateLen) {
                            if (cap >= (uint64_t)maxUpdateLen) {
                                crt_memmove(buf, litUpdate, maxUpdateLen);
                            } else {
                                *_errno() = 0x22;
                                _invalid_parameter_noinfo();
                            }
                        }
                    } else if (buf != litUpdate) {
                        crt_memcpy_s_9b500(buf, cap, litUpdate, maxUpdateLen);
                    }
                    buf[maxUpdateLen] = 0;
                    if (maxUpdateLen > 0xFFFF) {
                        str.len = 0xFFFF;
                    } else {
                        str.len = maxUpdateLen;
                    }
                }
                if (oldBuf != buf && oldBuf) {
                    if (MemoryManager_Instance_uiinitFence != 2) {
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    }
                    MemoryManager_Instance_cbuffer.Deallocate(oldBuf, false);
                }
            }

            *(char*)&payload.x120 = 0;
            *(char*)&payload.x190 = 0;
            payload.flag1d8 = 0;
            payload.flag1e4 = 0;

            BSPlatform_ReleaseNote_FillRequest((uint64_t)mod, (uint64_t)&payload);

            cb.callableStorage[0] = vtbl_141ad4a88;
            cb.callablePtr = &cb.callableStorage[0];
            cb.dtor = DestroyObject_9b2f0;
            cb.f208 = result;
            cb.f210 = nullptr;
            cb.f218 = nullptr;
            cb.f220 = 0;
            cb.f228 = 0xFFFFFFFFFFFFFFFFULL;
            cb.f238 = 0;
            cb.f240[0] = 0;
            cb.f448 = 0;
            cb.f450[0] = 0;
            cb.f650 = 0;
            cb.f658[0] = 0;
            cb.vtbl = vtbl_141ad4858;

            const char* noteId = str_Empty_19;
            if (mod->noteId) {
                noteId = (const char*)mod->noteId;
            }
            void** clientPtr = sub_1412b71c0();
            char* modId = BSPlatform_ContentId_GetText((char*)mod);
            void* res = bnet_Mods_UpdateReleaseNotes(&retTemp, *clientPtr, modId, noteId, &payload, &cb);
            bnet_MoveListNode_Locked(&holder.p0, res);
            std_shared_ptr_dtor_84e80(retTemp.sub);

            if (cb.f218) {
                cb.f218(cb.f210);
            }
            cb.f210 = nullptr;
            if (cb.dtor) {
                cb.dtor((void***)cb.callablePtr);
            }
            payload.flag1e4 = 0;
            std_optional_dtor_99d70((long long*)((char*)&payload.x190 + 8));
            if (*(char*)&payload.x190) {
                __int64 p = bnet_Optional_Get_Checked68((__int64)((char*)&payload.x120 + 8));
                bnet_Buffer_Close_6dff0((void**)p);
                *(char*)&payload.x190 = 0;
            }
            std_optional_dtor_99d10((long long*)&payload);
            defaultStr = str_Empty_19;
        }

        if (bnet_AsyncResult_IsSet((char*)&holder.p0)) {
            result = holder.handle;
            if (result != 0xFFFFFFFFFFFFFFFFULL) {
                Opaque_141296fb0_mem* mem = (Opaque_141296fb0_mem*)MemoryManager_Allocate_0b9f0(0x88);
                Opaque_141296fb0_taskObj* taskObj = nullptr;
                if (mem) {
                    taskObj = (Opaque_141296fb0_taskObj*)BSPlatform_BSAsyncRequest_ctor_99a70((void**)mem, &holder.p0, (void**)request);
                }
                BSPlatform_BSAsyncRequestMap_Add(result, (unsigned long long)taskObj);
                const char* tag = defaultStr;
                if (buf) {
                    tag = buf;
                }
                BSPlatform_BSAsyncRequestMap_SetRequestName((void*)result, tag, 0, 0);
            }
        }

        FreeBlockAndNull((void**)&str.data);
    }

    void* fnObj = request->fnObj;
    if (fnObj) {
        bool notSelf = (uint64_t)fnObj != (uint64_t)request;
        (*(void (**)(void*, bool))(*(char**)fnObj + 0x20))(fnObj, notSelf);
        request->fnObj = nullptr;
    }
    return result;
}
