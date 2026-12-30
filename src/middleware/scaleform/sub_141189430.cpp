// name: GRendererD3D1xImpl::ReleaseResources  // src: GUESS (confidence: medium) (clears the device's state and releases shaders, buffers, states, textures and targets)
// sub_141189430: D3D11 device context state clear and resource list teardown
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141189430_unk10: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_141189430_unk10 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_141189430_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141189430_node {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* prev;                        // 10  src: GUESS (medium)
    void* next;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    void* unk38;  // 38
    unsigned char _pad_40[0x8];
    char* mgr;                        // 48  src: GUESS (low)
    void* firstRes;                        // 50  src: GUESS (low)
    void* secondRes;                        // 58  src: GUESS (low)
    unsigned char _pad_60[0x8];
    void* renderer;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_141189430_node) == 0x70, "Struct_141189430_node layout");
}

namespace {
// Struct_141189430_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141189430_unk00 {
    unsigned char _pad_0[0x1B0];
    unsigned char unk1B0[0x8];  // 1B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141189430_unk00) == 0x1B8, "Struct_141189430_unk00 layout");
}

namespace {
// Struct_141189430_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141189430_a1::unk00; class not known)
struct Struct_141189430_a1_unk00 {
    unsigned char _pad_0[0x1B0];
    unsigned char unk1B0[0x8];  // 1B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141189430_a1_unk00) == 0x1B8, "Struct_141189430_a1_unk00 layout");
}

namespace {
// Struct_141189430_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141189430_a1 {
    Struct_141189430_a1_unk00* unk00;  // 00
    unsigned char _pad_8[0xB8];
    unsigned char unkC0;  // C0
    unsigned char _pad_C1[0x3CF];
    void* device;                       // 490  src: GUESS (medium)
    void* context;                       // 498  src: GUESS (low)
    unsigned char _pad_4A0[0x180];
    unsigned char textureList[0x8];          // 620  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* firstTexture;                       // 628  src: GUESS (low)
    unsigned char renderTargetList[0x8];          // 630  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* firstRenderTarget;                       // 638  src: GUESS (low)
    unsigned char lock[0x120];        // 640  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char resourceArray[0x18];         // 760  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char renderTargets[0x8];          // 778  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141189430_a1) == 0x780, "Struct_141189430_a1 layout");
}

extern "C" void GRendererD3D1xImpl_QueueForRelease(char* self, long long object);  // 141187fa0
extern "C" void GRendererD3D1xImpl_ReleaseQueuedResources(char* a1);  // 14118eaf0
extern "C" void GArrayData_GPtr_Resize_8f9e0(void* p, long long heapOwner, unsigned long long size);  // 14118f9e0
extern "C" void GArrayDataBase_GPtr_GRenderTarget_Resize(void* refArray, void* a2, unsigned long long newCapacity);  // 14118faa0
extern "C" __int64 GTexture_CallHandlers(char* self, unsigned int event);  // 1411a4490
extern "C" long long GTexture_CallHandlers_a45a0(void* self, unsigned int event);  // 1411a45a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141189430(Struct_141189430_a1* renderer /* src: GUESS (medium) */) {
    if (renderer->device != nullptr) {
        void* ctx = renderer->context;
        unsigned int zero_int = 0;
        void* zero_ptr = nullptr;
        __m128i zero_128_1 = _mm_setzero_si128();
        __m128i zero_128_2 = _mm_setzero_si128();

        (*(void(__fastcall**)(void*, unsigned int, unsigned int, void*))(*(char**)ctx + 0x58))(ctx, 0, 0, nullptr);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, unsigned int, unsigned int, void**))(*(char**)ctx + 0x38))(ctx, 0, 1, &zero_ptr);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, unsigned int, unsigned int, void**))(*(char**)ctx + 0x80))(ctx, 0, 1, &zero_ptr);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, unsigned int, unsigned int, __m128i*))(*(char**)ctx + 0x50))(ctx, 0, 2, &zero_128_1);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, unsigned int, unsigned int, __m128i*))(*(char**)ctx + 0x40))(ctx, 0, 2, &zero_128_2);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, void*))(*(char**)ctx + 0x158))(ctx, nullptr);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, void*, void*, unsigned int))(*(char**)ctx + 0x118))(ctx, nullptr, nullptr, 0xFFFFFFFF);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, void*, unsigned int))(*(char**)ctx + 0x120))(ctx, nullptr, 0);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, void*, unsigned int, unsigned int))(*(char**)ctx + 0x98))(ctx, nullptr, 0, 0);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, void*))(*(char**)ctx + 0x88))(ctx, nullptr);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, unsigned int, unsigned int, void**, unsigned int*, unsigned int*))(*(char**)ctx + 0x90))(ctx, 0, 1, &zero_ptr, &zero_int, &zero_int);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, unsigned int, unsigned int, void*))(*(char**)ctx + 0x48))(ctx, 0, 0, nullptr);

        ctx = renderer->context;
        (*(void(__fastcall**)(void*, unsigned int, unsigned int, void*))(*(char**)ctx + 0x58))(ctx, 0, 0, nullptr);
    }

    EnterCriticalSection((LPCRITICAL_SECTION)&renderer->lock);

    char* head1 = (char*)&renderer->textureList;
    for (char* i = (char*)renderer->firstTexture; i != head1; i = (char*)renderer->firstTexture) {
        Struct_141189430_node* node = (Struct_141189430_node*)(i ? (i - 0x10) : nullptr);
        long rc = *(volatile long*)node->refCount;
        node->renderer = nullptr;
        if (rc != 0) {
            while (rc != _InterlockedCompareExchange((volatile long*)&node->refCount, rc + 1, rc)) {
                rc = *(volatile long*)node->refCount;
                if (rc == 0)
                    goto unlink_1;
            }
            (*(void(__fastcall**)(char*))(*(char**)node + 0x70))((char*)node);
            GTexture_CallHandlers_a45a0(node, 2);
            if (node->next != nullptr) {
                ((Struct_141189430_unk10*)node->prev)->next = node->next;
                *(void**)node->next = node->prev;
                node->prev = nullptr;
                node->next = nullptr;
            }
            if (_InterlockedExchangeAdd((volatile long*)&node->refCount, -1) == 1 && node != nullptr) {
                (*(void(__fastcall**)(char*, unsigned int))(*(char**)node + 0x0))((char*)node, 1);
            }
        } else {
        unlink_1:
            if (node->next != nullptr) {
                ((Struct_141189430_unk10*)node->prev)->next = node->next;
                *(void**)node->next = node->prev;
                node->prev = nullptr;
                node->next = nullptr;
            }
        }
    }

    char* head2 = (char*)&renderer->renderTargetList;
    for (char* j = (char*)renderer->firstRenderTarget; j != head2; j = (char*)renderer->firstRenderTarget) {
        Struct_141189430_node* node = (Struct_141189430_node*)(j ? (j - 0x10) : nullptr);
        long rc = *(volatile long*)node->refCount;
        if (rc != 0) {
            while (rc != _InterlockedCompareExchange((volatile long*)&node->refCount, rc + 1, rc)) {
                rc = *(volatile long*)node->refCount;
                if (rc == 0)
                    goto unlink_2;
            }
            if (node->unk38 != nullptr) {
                char* mgr = node->mgr;
                if (mgr != nullptr) {
                    GRendererD3D1xImpl_QueueForRelease(mgr, (long long)node->firstRes);
                    GRendererD3D1xImpl_QueueForRelease(node->mgr, (long long)node->secondRes);
                } else {
                    void* firstRes = node->firstRes;
                    if (firstRes != nullptr)
                        (*(void(__fastcall**)(void*))(*(char**)firstRes + 0x10))(firstRes);
                    void* secondRes = node->secondRes;
                    if (secondRes != nullptr)
                        (*(void(__fastcall**)(void*))(*(char**)secondRes + 0x10))(secondRes);
                }
            }
            node->firstRes = nullptr;
            node->secondRes = nullptr;
            node->mgr = nullptr;
            GTexture_CallHandlers((char*)node, 2);
            if (node->next != nullptr) {
                ((Struct_141189430_unk10*)node->prev)->next = node->next;
                *(void**)node->next = node->prev;
                node->prev = nullptr;
                node->next = nullptr;
            }
            if (_InterlockedExchangeAdd((volatile long*)&node->refCount, -1) == 1 && node != nullptr) {
                (*(void(__fastcall**)(char*, unsigned int))(*(char**)node + 0x0))((char*)node, 1);
            }
        } else {
        unlink_2:
            if (node->next != nullptr) {
                ((Struct_141189430_unk10*)node->prev)->next = node->next;
                *(void**)node->next = node->prev;
                node->prev = nullptr;
                node->next = nullptr;
            }
            node->mgr = nullptr;
        }
    }

    LeaveCriticalSection((LPCRITICAL_SECTION)&renderer->lock);

    GArrayData_GPtr_Resize_8f9e0(&renderer->resourceArray, (long long)&renderer->resourceArray, 0);
    GArrayDataBase_GPtr_GRenderTarget_Resize(&renderer->renderTargets, &renderer->renderTargets, 0);

    bool flag = (renderer->unkC0 == 0);
    renderer->device = nullptr;
    renderer->context = nullptr;
    if (!flag) {
        (*(void(__fastcall**)(char*))((Struct_141189430_unk00*)renderer->unk00)->unk1B0)((char*)renderer);
    }

    GRendererD3D1xImpl_ReleaseQueuedResources((char*)renderer);
}
