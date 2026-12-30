// name: GFxAmpProfileFrame_PopCallStack  // src: GUESS (confidence: low) (called by sub_140de7760 (scoped timer end) with (id hi, id lo, elapsed): under the lock at +0x70 pops the top node of the stack at +0x20, sets its end time, files it under its parent or the root list at +0x38; unwinds once more when the remaining top is id {1, 0x16})
// self: +0x20/+0x28 node stack (ptr array, size), +0x38/+0x40 root list, +0x70 CRITICAL_SECTION.
// node: +0x10 id (hi << 32 | lo), +0x18 start, +0x20 end, +0x30/+0x38 child list. Nodes are ref counted
// (sub_140cf31e0 AddRef / sub_140cf3250 Release). Retail has a /GS cookie frame (compiler generated).
#include <intrin.h>

namespace {
// Struct_140dea9b0_n: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dea9b0_n {
    unsigned char _pad_0[0x10];
    unsigned long long functionId;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140dea9b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dea9b0_node {
    unsigned char _pad_0[0x18];
    long long beginTime;                    // 18  src: GUESS (medium)
    long long endTime;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dea9b0_node) == 0x28, "Struct_140dea9b0_node layout");
}

namespace {
// Struct_140dea9b0_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dea9b0_parent {
    unsigned char _pad_0[0x30];
    void* children;                        // 30  src: GUESS (medium)
    unsigned long long childCount;           // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dea9b0_parent) == 0x40, "Struct_140dea9b0_parent layout");
}

namespace {
// Struct_140dea9b0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dea9b0_self {
    unsigned char _pad_0[0x20];
    void* stack;                        // 20  src: GUESS (low)
    unsigned long long size;           // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    void* rootItems;                        // 38  src: GUESS (medium)
    unsigned long long rootCount;           // 40  src: GUESS (medium)
    unsigned char _pad_48[0x28];
    unsigned char lock[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dea9b0_self) == 0x78, "Struct_140dea9b0_self layout");
}

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GArrayData_GPtr_FuncTreeItem_Resize(void* self, void* heapOwner, unsigned long long size);  // 140deb590
extern "C" void GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(void* self, void* pheapAddr, unsigned long long newSize);  // 140deb630

extern "C" void sub_140dea9b0(Struct_140dea9b0_self* self, unsigned idHi, unsigned idLo, long long elapsed) {
    EnterCriticalSection(&self->lock);

    // Ptr<node> top = stack.back()
    char** stackEnd = (char**)self->stack + self->size;
    Struct_140dea9b0_node* node = (Struct_140dea9b0_node*)stackEnd[-1];
    if (node) {
        RefCountImpl_AddRef(node);
        node = (Struct_140dea9b0_node*)stackEnd[-1];
    }
    node->endTime = node->beginTime + elapsed;

    // stack.pop_back()
    unsigned long long oldSize = self->size;
    unsigned long long newSize = oldSize - 1;
    GArrayData_GPtr_FuncTreeItem_Resize(&self->stack, &self->stack, newSize);
    if (newSize > oldSize)
        __stosq((unsigned long long*)self->stack + oldSize, 0, 0x1fffffffffffffffull);

    struct {
        unsigned long long parentId;  // rsp+0x28
        unsigned long long id;  // rsp+0x30 (written, never read)
    } ids;
    ids.id = ((unsigned long long)idHi << 32) + idLo;

    char** listEnd;
    if (self->size == 0) {
        ids.parentId = 0;
        GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(&self->rootItems, &self->rootItems, self->rootCount + 1);
        listEnd = (char**)self->rootItems + self->rootCount;
    } else {
        unsigned long long n = self->size;
        char** stack = (char**)self->stack;
        ids.parentId = ((Struct_140dea9b0_n*)(stack[n - 1]))->functionId;
        Struct_140dea9b0_parent* parent = (Struct_140dea9b0_parent*)stack[n - 1];
        GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(&parent->children, &parent->children, parent->childCount + 1);
        listEnd = (char**)parent->children + parent->childCount;
    }
    RefCountImpl_AddRef(node);
    listEnd[-1] = (char*)node;

    if (self->size == 1 && ids.parentId == 0x100000016ull)
        sub_140dea9b0(self, 1, 0x16, elapsed);

    RefCountImpl_Release(node);
    LeaveCriticalSection(&self->lock);
}
