// name: BSScript::Stack::PushBlankFrame  // src: FO4_PDB (BSScript::Stack::PushBlankFrame, grow rv6 G1)
// sub_1414a0620: a script calls a function: makes room for the function's variables on the script's stack, which grows page by page. The header of the
// frame has to be in one piece, the variables may be on several pages. When there is no memory everything is as before.
// locals: src: GUESS (confidence: high) (named from their use)
#include "types/MemoryManager.h"
#include "types/BSScript__StackFrame.h"
#include "types/ScriptStackFrameData.h"
#include "types/Struct_14149c7d0.h"
#include "global_names.h"  // global names
struct BSScript__Stack;
struct BSScript__StackFrame;
struct ScriptStackFrameData;

extern "C" char DAT_14192fba8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" unsigned BSTSmallArray_Push_a15a0(char* self, long long* elem);  // 1414a15a0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned long long BSScript_StackFrame_ctor(char* self, char* owner, int count);  // 14149c7d0

namespace {

// Names src: FO4_PDB (BSScript::Stack), COMMONLIB (IMemoryPagePolicy)
struct MemoryPage {
    unsigned size;
    char data[4];  // and more
};
struct PageData {
    MemoryPage* page;
    unsigned available;  // bytes, at the end of the page
};
enum Status : unsigned { kSuccess = 0,
                         kOutOfMemory = 1,
                         kPageTooSmall = 2 };  // src: GUESS (medium)

struct PagePolicy {
    virtual ~PagePolicy();
    virtual unsigned MaximumPageSize();
    virtual int AllocatePage(unsigned size, unsigned char ignoresLimit, MemoryPage** page);  // src: GUESS (medium) (the second argument)
    virtual int GetLargestAvailablePage(MemoryPage** page);
    virtual void DisposePage(MemoryPage** page);
};

struct Pages {  // BSTSmallArray<PageData, 3>
    int capacityAndIsLocal;
    int _pad_4;
    union {
        PageData* heap;
        PageData local[3];
    };
    unsigned size;

    __forceinline PageData& operator[](unsigned i) { return (capacityAndIsLocal >= 0 ? heap : local)[i]; }
    __forceinline PageData& Last() { return (*this)[size - 1]; }
    __forceinline unsigned Capacity() const { return capacityAndIsLocal & 0x7FFFFFFF; }
};
struct Stack {
    unsigned referenceCount;
    unsigned _pad_4;
    PagePolicy* policy;                 // 08
    void* profilePolicy;                // 10
    Pages pages;                        // 18
    unsigned frameCount;                // 58
    BSScript__StackFrame* topFrame;        // 60
};
static_assert(offsetof(Stack, frameCount) == 0x58 && offsetof(Stack, topFrame) == 0x60, "BSScript::Stack layout");

const unsigned kFrameSize = 0x40, kVariableSize = 0x10;  // BSScript::StackFrame, BSScript::Variable

__forceinline void Free(MemoryPage* page) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(page, false);
}

struct OwnedPage {  // BSTAutoPointer
    MemoryPage* page = nullptr;
    __forceinline ~OwnedPage() {
        if (page) Free(page);
    }
};

// Puts a page on the stack's list.
__forceinline void AddPage(Stack* stack, OwnedPage* owned, unsigned available) {
    PageData data = {owned->page, available};
    owned->page = nullptr;
    BSTSmallArray_Push_a15a0((char*)&stack->pages, (long long*)&data);
    if (data.page) Free(data.page);  // not taken over
}

// There was no page of the wanted size: any will do that has room for `leastBytes`.
__forceinline Status GetSmallerPage(Stack* stack, OwnedPage* owned, unsigned leastBytes) {
    if (const int failure = stack->policy->GetLargestAvailablePage(&owned->page)) return failure == 1 ? kOutOfMemory : kPageTooSmall;
    if (owned->page->size >= leastBytes) return kSuccess;
    stack->policy->DisposePage(&owned->page);
    return kPageTooSmall;
}

Status AllocateFrame(Stack* stack, unsigned variableCount, unsigned char ignoresLimit, ScriptStackFrameData** frame) {
    const unsigned available = stack->pages.size ? stack->pages.Last().available : 0;
    if (available >= kFrameSize) {
        PageData& last = stack->pages.Last();
        *frame = (ScriptStackFrameData*)(last.page->data + (last.page->size - available));
        last.available = available - kFrameSize;
        return kSuccess;
    }
    OwnedPage owned;
    if (stack->policy->AllocatePage(variableCount * kVariableSize + kFrameSize, ignoresLimit, &owned.page)) {
        const Status status = GetSmallerPage(stack, &owned, kFrameSize);
        if (status != kSuccess) return status;
    }
    *frame = (ScriptStackFrameData*)owned.page->data;
    AddPage(stack, &owned, owned.page->size - kFrameSize);
    return kSuccess;
}

Status AllocateVariables(Stack* stack, unsigned count, unsigned char ignoresLimit) {
    PageData& last = stack->pages.Last();
    const unsigned room = last.available / kVariableSize;
    const unsigned fitting = room < count ? room : count;
    last.available -= fitting * kVariableSize;
    for (unsigned left = count - fitting; left;) {
        OwnedPage owned;
        const unsigned bytes = left * kVariableSize;
        if (stack->policy->AllocatePage(bytes, ignoresLimit, &owned.page)) {
            const Status status = GetSmallerPage(stack, &owned, kVariableSize);
            if (status != kSuccess) return status;
            const unsigned onPage = owned.page->size / kVariableSize < left ? owned.page->size / kVariableSize : left;
            left -= onPage;
            AddPage(stack, &owned, owned.page->size - onPage * kVariableSize);
        } else {
            const unsigned available = owned.page->size - bytes;
            struct {
                const void* vtable;
                void* array;
            } allocator = {BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_48_vftable, &stack->pages};
            const unsigned index = BSTArrayBase_AddUninitialized(&stack->pages.size, &allocator, stack->pages.Capacity(), sizeof(PageData));
            PageData& added = stack->pages[index];
            added.page = owned.page;
            added.available = available;
            owned.page = nullptr;
            left = 0;
        }
    }
    return kSuccess;
}

// Takes away the pages that were added.
__forceinline void Restore(Stack* stack, unsigned pageCount, unsigned available) {
    while (stack->pages.size > pageCount) {
        stack->policy->DisposePage(&stack->pages.Last().page);
        if (MemoryPage* const page = stack->pages.Last().page) Free(page);
        --stack->pages.size;
    }
    if (stack->pages.size) stack->pages.Last().available = available;
}

}  // namespace

extern "C" unsigned sub_1414a0620(Struct_14149c7d0* scriptStack /* src: GUESS (high) */, unsigned variableCount /* src: GUESS (high) */,
                                  unsigned char ignoresLimit /* src: GUESS (medium) */) {
    Stack* const stack = (Stack*)scriptStack;
    const unsigned oldPageCount = stack->pages.size;
    const unsigned oldAvailable = oldPageCount ? stack->pages.Last().available : 0;
    ScriptStackFrameData* memory;
    Status status = AllocateFrame(stack, variableCount, ignoresLimit, &memory);
    if (status == kSuccess) status = AllocateVariables(stack, variableCount, ignoresLimit);
    if (status != kSuccess) {
        Restore(stack, oldPageCount, oldAvailable);
        return status;
    }
    BSScript__StackFrame* const frame = (BSScript__StackFrame*)BSScript_StackFrame_ctor((char*)memory, (char*)stack, variableCount);
    frame->previousFrame = stack->topFrame;
    stack->topFrame = frame;
    ++stack->frameCount;
    return kSuccess;
}
