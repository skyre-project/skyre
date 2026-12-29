// name: GASEnvironment::GASEnvironment  // src: GUESS (confidence: high) (sets the vtable of GASEnvironment and all of it to its first value)
// An environment for scripts of ActionScript that has no target yet. Both of its stacks get their first page.
#include "gfx_array.h"
#include "gfx_fn_call.h"
#include "global_names.h"  // global names

namespace {
// GASPagedStack: a stack that consists of pages with 32 items each.
template <class Item>
struct PagedStack {
    struct Page {
        Item items[32];
        Page* next;
    };
    Item* current;                      // 00
    Item* pageStart;                    // 08
    Item* pageEnd;                      // 10
    Item* previousPageTop;              // 18
    gfx::ArrayData pages;               // 20  Page*
    Page* reserved;                     // 38
};

struct ActionEnvironment {  // GASEnvironment
    const void* vtbl;                     // 000
    char unk008[8];                       // 008  GFxLogBase
    PagedStack<gfx::Value> stack;         // 010
    gfx::Value globalRegisters[4];        // 050
    gfx::ArrayData localRegisters;        // 0D0  gfx::Value
    void* target;                         // 0E8  GFxASCharacter
    gfx::StringContext strings;           // 0F0
    PagedStack<void*> callStack;          // 100  GASFunctionObject
    void* actionLogger;                   // 140
    gfx::ArrayData tryBlocks;             // 148
    gfx::Value thrownValue;               // 160  kUnset if there is none
    int executionNestingLevel;            // 180
    unsigned short functionNestingLevel;  // 184
    unsigned char isUnrolling : 1;        // 186
    unsigned char isInvalidTarget : 1;    // 186
    gfx::ArrayData localFrames;           // 188  GASLocalFrame
};
static_assert(sizeof(PagedStack<void*>) == 0x40 && sizeof(PagedStack<gfx::Value>::Page) == 0x408, "GASPagedStack layout");
static_assert(offsetof(ActionEnvironment, callStack) == 0x100 && offsetof(ActionEnvironment, thrownValue) == 0x160 &&
                  offsetof(ActionEnvironment, localFrames) == 0x188,
              "GASEnvironment layout");

using ReservePages = void(gfx::ArrayData* array, const void* heapOwner, size_t capacity);
}  // namespace

extern "C" ReservePages GArrayDataBase_GASPagedStack_Page_GAllocatorLH_GArrayDefaultPolicy_Reserve, GArrayDataBase_Reserve;  // of the two arrays of pages
extern "C" char vtbl_141a2b968[];  // GASEnvironment

static __forceinline void Clear(gfx::ArrayData* array) {
    array->items = nullptr;
    array->size = 0;
    array->capacity = 0;
}

// Room for 16 pages at least.
static __forceinline void ReserveFirstPages(gfx::ArrayData* pages) {
    constexpr size_t kMinPages = 16;
    constexpr int kStatId = 2;
    using ReallocateFunction = void* (*)(GMemoryHeap* heap, void* block, size_t size);
    if (pages->capacity >= kMinPages - 1)
        return;
    auto reallocate = (ReallocateFunction)(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Realloc;
    if (pages->items)
        pages->items = reallocate(GMemory_pGlobalHeap, pages->items, kMinPages * sizeof(void*));
    else
        pages->items = gfx::Allocate(pages, kMinPages * sizeof(void*), kStatId);
    pages->capacity = kMinPages;
}

// Makes the first page, and an empty item on it.
template <class Item>
static __forceinline void InitStack(PagedStack<Item>* stack, ReservePages* reserve) {
    using Page = typename PagedStack<Item>::Page;
    using AllocateFunction = void* (*)(GMemoryHeap* heap, const void* owner, size_t size, const void* allocationInfo);
    Clear(&stack->pages);
    stack->reserved = nullptr;
    auto allocate = (AllocateFunction)(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E;
    auto* page = (Page*)allocate(GMemory_pGlobalHeap, stack, sizeof(Page), nullptr);
    ReserveFirstPages(&stack->pages);
    gfx::AppendItem(&stack->pages, page, reserve);
    stack->pageStart = page->items;
    stack->current = page->items;
    stack->previousPageTop = page->items;
    stack->pageEnd = page->items + 32;
}

extern "C" ActionEnvironment* sub_140d59c80(ActionEnvironment* self) {
    self->vtbl = vtbl_141a2b968;
    InitStack(&self->stack, GArrayDataBase_GASPagedStack_Page_GAllocatorLH_GArrayDefaultPolicy_Reserve);
    self->stack.current->type = gfx::kUndefined;
    for (gfx::Value& value : self->globalRegisters)
        value.type = gfx::kUndefined;
    Clear(&self->localRegisters);
    self->target = nullptr;
    self->strings.globalContext = nullptr;
    self->strings.swfVersion = 0;
    InitStack(&self->callStack, GArrayDataBase_Reserve);
    *self->callStack.current = nullptr;
    self->actionLogger = nullptr;
    Clear(&self->tryBlocks);
    self->thrownValue.type = gfx::kUnset;
    self->isUnrolling = false;
    self->isInvalidTarget = false;
    self->executionNestingLevel = 0;
    self->functionNestingLevel = 0;
    Clear(&self->localFrames);
    return self;
}
