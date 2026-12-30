// name: GFxLoadProcess::AddDataResource  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.776, 2 matched callees agree; declared GFxResourceHandle GFxLoadProcess::AddDataResource(GFxResourceId,GFxResourceData const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxLoadProcess.h"
#include <windows.h>

namespace {
// Struct_140df81c0_unk128: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df81c0_unk128 {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df81c0_unk128) == 0x20, "Struct_140df81c0_unk128 layout");
}

namespace {
// Struct_140df81c0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df81c0_a4 {
    void* resourceInterface;                        // 00  src: GUESS (medium)
    void* resourceHandle;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df81c0_a4) == 0x10, "Struct_140df81c0_a4 layout");
}

namespace {
// Struct_140df81c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df81c0_node {
    void* resourceInterface;                        // 00  src: GUESS (medium)
    void* resourceHandle;                        // 08  src: GUESS (medium)
    unsigned int resourceId;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* next;                        // 18  src: GUESS (medium)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df81c0_node) == 0x28, "Struct_140df81c0_node layout");
}
extern "C" void GFxMovieDataDef_LoadTaskData_AddNewResourceHandle(void* rcx, void* rdx, unsigned int* r8);  // 140d7d9e0
extern "C" void* GFxDataAllocator_OverflowAlloc(char* self, unsigned long long bytes);  // 140d818b0
extern "C" void* sub_140df81c0(GFxLoadProcess* self, unsigned int* entry /* src: GUESS (medium) */, unsigned int* rid, Struct_140df81c0_a4* resData) {
    unsigned int resourceId = *rid;
    GFxMovieDataDef_LoadTaskData_AddNewResourceHandle(self->pLoadData, entry, &resourceId);
    GFxMovieDataDef__LoadTaskData* s = self->pLoadData;
    unsigned long long rem = s->TagMemAllocator_BytesLeft;
    Struct_140df81c0_node* node;
    if (rem < 0x20) {
        node = (Struct_140df81c0_node*)GFxDataAllocator_OverflowAlloc((char*)(void**)&s->TagMemAllocator, 0x20);
    } else {
        node = (Struct_140df81c0_node*)*(void**)&s->TagMemAllocator;
        *(void**)&s->TagMemAllocator = &node->unk20;
        s->TagMemAllocator_BytesLeft = rem - 0x20;
    }
    node->resourceInterface = 0;
    node->resourceHandle = 0;
    node->next = 0;
    if (resData->resourceInterface)
        (*(void (**)(void*, void*))(*(char**)resData->resourceInterface + 0x8))(resData->resourceInterface, resData->resourceHandle);
    if (node->resourceInterface)
        (*(void (**)(void*, void*))(*(char**)node->resourceInterface + 0x10))(node->resourceInterface, node->resourceHandle);
    node->resourceInterface = resData->resourceInterface;
    node->resourceHandle = resData->resourceHandle;
    node->resourceId = entry[2];
    if (!self->pResourceData)
        *(void**)&self->pResourceData = node;
    if ((void*)s->BindData_pResourceNodes) {
        ((Struct_140df81c0_unk128*)(void*)s->BindData_pResourceNodesLast)->next = node;
    } else {
        *(void**)&s->BindData_pResourceNodes = node;
    }
    *(void**)&s->BindData_pResourceNodesLast = node;
    ++self->ResourceDataCount;
    return entry;
}
