// name: GFxLoadProcess::AddDataResource  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.776, 2 matched callees agree; declared GFxResourceHandle GFxLoadProcess::AddDataResource(GFxResourceId,GFxResourceData const &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include <new>
#include "gfx_load_process.h"
#include "types/GFxResourceDataNode.h"

namespace {
struct DataInterface {  // GFxResourceData::DataInterface
    virtual void Destroy(unsigned flags);
    virtual void AddRef(void* data);
    virtual void Release(void* data);
};
struct ResourceData {  // GFxResourceData
    DataInterface* functions;           // 00
    void* data;                         // 08

    __forceinline ResourceData() : functions(nullptr), data(nullptr) {}
    __forceinline ResourceData& operator=(const ResourceData& other) {
        if (other.functions)
            other.functions->AddRef(other.data);
        if (functions)
            functions->Release(data);
        functions = other.functions;
        data = other.data;
        return *this;
    }
};
struct ResourceDataNode {  // GFxResourceDataNode
    ResourceData data;                  // 00
    unsigned bindIndex;                 // 10
    GFxResourceDataNode* next;          // 18

    __forceinline ResourceDataNode() : next(nullptr) {}
};
static_assert(sizeof(ResourceDataNode) == sizeof(GFxResourceDataNode), "GFxResourceDataNode layout");
}  // namespace

extern "C" void GFxMovieDataDef_LoadTaskData_AddNewResourceHandle(void* loadData, void* handle, unsigned int* resourceId);  // 140d7d9e0

extern "C" void* sub_140df81c0(GFxLoadProcess* self, unsigned int* entry /* src: GUESS (medium) */, unsigned int* rid, ResourceData* resData) {
    unsigned int resourceId = *rid;
    GFxMovieDataDef_LoadTaskData_AddNewResourceHandle(self->pLoadData, entry, &resourceId);
    GFxMovieDataDef__LoadTaskData* loadData = self->pLoadData;
    auto* node = new (gfx::AllocateForMovie(loadData, sizeof(ResourceDataNode))) ResourceDataNode;
    node->data = *resData;
    node->bindIndex = entry[2];

    auto* shared = (GFxResourceDataNode*)node;
    if (!self->pResourceData)
        self->pResourceData = shared;
    if (!loadData->BindData_pResourceNodes)
        loadData->BindData_pResourceNodes = (uint64_t)node;
    else
        ((GFxResourceDataNode*)loadData->BindData_pResourceNodesLast)->pNext = shared;
    loadData->BindData_pResourceNodesLast = (uint64_t)node;
    self->ResourceDataCount++;
    return entry;
}
