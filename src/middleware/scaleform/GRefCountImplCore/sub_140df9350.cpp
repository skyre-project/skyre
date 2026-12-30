// name: GFxSubImageResourceCreator::CreateResource  // src: GUESS (confidence: medium) (resolves the base image and makes a sub image resource with its rectangle)
// sub_140df9350: resolves image resource and creates wrapper object
#include "types/GFxResourceBinding.h"
#include <stdint.h>
#include "types/GFxImageResource.h"

namespace {
// Struct_140df9350_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9350_p2 {
    unsigned char _pad_0[0x38];
    char* movieDataDef;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9350_p2) == 0x40, "Struct_140df9350_p2 layout");
}

namespace {
// Struct_140df9350_p3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9350_p3 {
    unsigned char _pad_0[0x18];
    char* packageContext;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9350_p3) == 0x20, "Struct_140df9350_p3 layout");
}

namespace {
// Struct_140df9350_p4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df9350_p4 {
    unsigned char _pad_0[0x40];
    char* resourceLibrary;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9350_p4) == 0x48, "Struct_140df9350_p4 layout");
}

namespace {
// Struct_140df9350_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9350_a2 {
    unsigned char _pad_0[0x10];
    unsigned int resourceId;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* resolvedHandle;                        // 18  src: GUESS (low)
    unsigned int rectLeft;                 // 20  src: GUESS (low)
    unsigned int rectTop;                 // 24  src: GUESS (low)
    unsigned int rectRight;                 // 28  src: GUESS (low)
    unsigned int rectBottom;                 // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9350_a2) == 0x30, "Struct_140df9350_a2 layout");
}

namespace {
// Struct_140df9350_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxImageResource at the same offsets
struct Struct_140df9350_v19 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x30];
    unsigned int rectLeft;                 // 38  src: GUESS (low)
    unsigned int rectTop;                 // 3C  src: GUESS (low)
    unsigned int rectRight;                 // 40  src: GUESS (low)
    unsigned int rectBottom;                 // 44  src: GUESS (low)
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140df9350_v19) == 0x50, "Struct_140df9350_v19 layout");
}

namespace {
// Struct_140df9350_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df9350_v9 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x28];
    unsigned char isFrozen;  // 40  src: GUESS (medium)
    unsigned char _pad_41[0x7];
    void* loadTaskData;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140df9350_v9) == 0x50, "Struct_140df9350_v9 layout");
}

extern "C" void* vtbl_141a3c288[];

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" unsigned char GFxMovieDataDef_LoadTaskData_GetResourceHandle(char* self, char* handle, unsigned* id);  // 140d80f70
extern "C" GFxImageResource* GFxImageResource_ctor(char* self, char* pimage, int use);  // 140df33b0
extern "C" void GFxResourceBinding_GetResourceData_Locked_153d0(GFxResourceBinding* self, void** pdata, unsigned int index);  // 140e153d0
extern "C" void GImageInfo_SetTextureUsage(char* self, unsigned usage);  // 140e6cdf0

namespace {
struct ResBindData {
    int type;
    int pad;
    void** ptr;
};
struct HandlePair {
    void** ptr;
    void* unk;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140df9350(void* a1, Struct_140df9350_a2* resourceEntry /* src: GUESS (low) */, void*** bindingContext /* src: GUESS (low) */, void* a4, void* allocHeap /* src: GUESS (low) */) {
    (void)a1;
    (void)a4;
    void** resolvedHandle = (void**)resourceEntry->resolvedHandle;
    if (!resolvedHandle) {
        unsigned int id = resourceEntry->resourceId;
        ResBindData bind;
        bind.type = 0;
        bind.ptr = nullptr;

        Struct_140df9350_v9* loaderState = (Struct_140df9350_v9*)bindingContext[1];
        Struct_140df9350_p2* loadTaskData = (Struct_140df9350_p2*)loaderState->loadTaskData;
        Struct_140df9350_p3* movieDataDef = (Struct_140df9350_p3*)loadTaskData->movieDataDef;
        Struct_140df9350_p4* packageContext = (Struct_140df9350_p4*)movieDataDef->packageContext;
        char* resourceLibrary = packageContext->resourceLibrary;
        GFxMovieDataDef_LoadTaskData_GetResourceHandle(resourceLibrary, (char*)&bind, &id);

        GFxResourceBinding* bindingTable = (GFxResourceBinding*)bindingContext[1];
        void** boundResource;
        void** pendingResource;
        if (bind.type == 0) {
            boundResource = bind.ptr;
            pendingResource = boundResource;
        } else {
            uint8_t flag = bindingTable->Frozen;
            HandlePair pair = {nullptr, nullptr};
            unsigned int idx = (unsigned int)(uintptr_t)bind.ptr;
            if (flag && idx < bindingTable->ResourceCount) {
                HandlePair* slot = &((HandlePair*)bindingTable->pResources)[(uintptr_t)idx];
                if (slot->ptr) {
                    GFxResource_AddRef_077d0(slot->ptr);
                    if (pair.ptr) {
                        GFxResource_Release_07fb0(pair.ptr);
                    }
                }
                pendingResource = slot->ptr;
                pair.ptr = pendingResource;
                pair.unk = slot->unk;
            } else {
                GFxResourceBinding_GetResourceData_Locked_153d0(bindingTable, (void**)&pair, idx);
                pendingResource = pair.ptr;
            }
            if (pendingResource) {
                GFxResource_Release_07fb0(pendingResource);
            }
            boundResource = bind.ptr;
        }

        if (pendingResource) {
            unsigned int resType = (*(unsigned int (**)(void**))((char*)*pendingResource + 0x10))(pendingResource);
            boundResource = bind.ptr;
            if ((resType & 0xFF00u) == 0x100u) {
                resolvedHandle = pendingResource;
            }
        }
        if (bind.type == 0 && boundResource) {
            GFxResource_Release_07fb0(boundResource);
        }
        if (!resolvedHandle) {
            return 0;
        }
    }

    char* imageInfo = (char*)resolvedHandle[3];
    if (!(*(unsigned int (**)(char*))(*(char**)imageInfo + 0x30))(imageInfo)) {
        GImageInfo_SetTextureUsage(imageInfo, 0);
    }

    void* heap = allocHeap;
    Struct_140df9350_v19* imageRecord = (Struct_140df9350_v19*)(*(char* (**)(void*, unsigned int, unsigned int))(*(char**)heap + 0x50))(heap, 0x50, 0);
    if (imageRecord) {
        char* imageTexture = (char*)resolvedHandle[3];
        char* imageSource;
        if (imageTexture) {
            imageSource = (*(char* (**)(char*, char*, void*))(*(char**)imageTexture + 0x20))(imageTexture, (char*)&resourceEntry->rectLeft, heap);
        } else {
            imageSource = nullptr;
        }
        int resourceFormat = (*(int (**)(void**))((char*)*resolvedHandle + 0x28))(resolvedHandle);
        GFxImageResource_ctor((char*)imageRecord, imageSource, resourceFormat);
        if (imageSource) {
            GRefCountNTSImpl_Release(imageSource);
        }
        imageRecord->__vftable = vtbl_141a3c288;
        uint32_t r3 = resourceEntry->rectBottom;
        uint32_t r2 = resourceEntry->rectRight;
        uint32_t r1 = resourceEntry->rectTop;
        uint32_t r0 = resourceEntry->rectLeft;
        imageRecord->rectLeft = r0;
        imageRecord->rectTop = r1;
        imageRecord->rectRight = r2;
        imageRecord->rectBottom = r3;
        imageRecord->unk48 = 0;
    } else {
        imageRecord = nullptr;
    }

    if (*bindingContext) {
        GFxResource_Release_07fb0(*bindingContext);
    }
    *bindingContext = (void**)imageRecord;
    return 1;
}
