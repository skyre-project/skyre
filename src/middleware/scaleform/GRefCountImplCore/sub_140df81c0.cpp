// name: GFxLoadProcess::AddDataResource  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.776, 2 matched callees agree; declared GFxResourceHandle GFxLoadProcess::AddDataResource(GFxResourceId,GFxResourceData const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxLoadProcess.h"
#include <windows.h>

namespace {
// Struct_140df81c0_unk128: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df81c0_unk128 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140df81c0_unk128) == 0x20, "Struct_140df81c0_unk128 layout");
}

namespace {
// Struct_140df81c0_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df81c0_a4 {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140df81c0_a4) == 0x10, "Struct_140df81c0_a4 layout");
}

namespace {
// Struct_140df81c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df81c0_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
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
    node->unk00 = 0;
    node->unk08 = 0;
    node->unk18 = 0;
    if (resData->unk00)
        (*(void (**)(void*, void*))(*(char**)resData->unk00 + 0x8))(resData->unk00, resData->unk08);
    if (node->unk00)
        (*(void (**)(void*, void*))(*(char**)node->unk00 + 0x10))(node->unk00, node->unk08);
    node->unk00 = resData->unk00;
    node->unk08 = resData->unk08;
    node->unk10 = entry[2];
    if (!self->pResourceData)
        *(void**)&self->pResourceData = node;
    if ((void*)s->BindData_pResourceNodes) {
        ((Struct_140df81c0_unk128*)(void*)s->BindData_pResourceNodesLast)->unk18 = node;
    } else {
        *(void**)&s->BindData_pResourceNodes = node;
    }
    *(void**)&s->BindData_pResourceNodesLast = node;
    ++self->ResourceDataCount;
    return entry;
}
