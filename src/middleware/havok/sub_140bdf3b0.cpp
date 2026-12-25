// name: BShkbUtils::CreateStateArrayFromVariables  // src: FO4_PDB (order: between 140bdedd0 and 140bdfe80; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 537, here 563)
// Fills the names of a behaviour graph's states: for each variable called iState_<name>, its value is the index of the name.
#include <string.h>
#include "bst_array_resize.h"
#include "scatter_body.h"
#include "types/hkbBehaviorGraph.h"

extern "C" void BSTArray_BSFixedString_DestructRange(clib::BSTArray<clib::BSFixedString>* array, unsigned int first, unsigned int count);  // 140582580: destroys texts
extern "C" void hkbBehaviorGraph_initVariablesBeforeActivate(hkbBehaviorGraph* self);  // 140acd680: makes the graph's variables
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void** scrapHeap);  // 140ce3f00: the thread's scrap heap
extern "C" void* BSFixedString_assign_b11e0(clib::BSFixedString* self, const clib::BSFixedString* other);  // 140eb11e0: BSFixedString::operator=

namespace {
struct NamedState {
    clib::BSFixedString name;           // 00
    unsigned int index;                 // 08
    unsigned int pad0C;                 // 0C
};
struct Page {
    NamedState items[32];               // 000
    Page* next;                         // 200
};
static_assert(offsetof(Page, next) == 0x200, "Page layout");
}  // namespace

extern "C" void StringPageQueue_dtor(void* queue);  // 140be2ff0: its destructor

namespace {
struct StateQueue {  // a BSTQueue on the scrap heap
    void* scrapHeap;                    // 00
    Page* head;                         // 08
    Page** lastLink;                    // 10
    Page* writePage;                    // 18
    Page* freePages;                    // 20
    NamedState* writeItem;              // 28
    NamedState* readItem;               // 30
    int count;                          // 38
    unsigned int pad3C;                 // 3C

    __forceinline StateQueue() {
        MemoryManager_GetThreadScrapHeap_e3f00(&scrapHeap);
        head = nullptr;
        lastLink = &head;
        writePage = nullptr;
        freePages = nullptr;
        writeItem = nullptr;
        readItem = nullptr;
        count = 0;
    }
    __forceinline ~StateQueue() { StringPageQueue_dtor(this); }

    // The place behind the last item; behind a full page it is the start of the next one, if there is one.
    __forceinline NamedState* End() const {
        if (writePage && writeItem >= (NamedState*)&writePage->next && writePage->next) return writePage->next->items;
        return writeItem;
    }
};
struct StateCollector {
    StateQueue states;                  // 00
    void* variableValues;               // 40
    int highestIndex;                   // 48
};
static_assert(offsetof(StateCollector, variableValues) == 0x40 && offsetof(StateCollector, highestIndex) == 0x48, "StateCollector layout");
}  // namespace

extern "C" long long sub_140be22d0(clib::BSTScatterTableBody* variables, StateCollector* collector);  // finds the variables and their values

static __forceinline void ClearTexts(clib::BSTArray<clib::BSFixedString>* array, unsigned int first, unsigned int count) {
    memset(&array->items[first], 0, count * sizeof(clib::BSFixedString));
}

extern "C" void sub_140bdf3b0(hkbBehaviorGraph* graph, clib::BSTScatterTable* variables, clib::BSTArray<clib::BSFixedString>* names) {
    void* variableValues = graph ? (void*)graph->variableValueSet.unk00 : nullptr;
    if (!variableValues && graph && !graph->isActive) {
        hkbBehaviorGraph_initVariablesBeforeActivate(graph);
        variableValues = graph->variableValueSet.unk00;
    }
    if (!variableValues) return;

    StateCollector collector;
    collector.variableValues = variableValues;
    collector.highestIndex = -1;
    sub_140be22d0(SCATTER_BODY(variables), &collector);
    if (collector.highestIndex < 0) return;
    bstarray::Resize(*names, collector.highestIndex + 1, BSTArray_BSFixedString_DestructRange, ClearTexts);

    const StateQueue& states = collector.states;
    const NamedState* end = states.End();
    const bool empty = states.readItem == states.writeItem;
    const Page* page = empty ? nullptr : states.head;
    const NamedState* state = empty ? end : page ? states.readItem
                                                 : nullptr;
    while (state != end) {
        BSFixedString_assign_b11e0(&names->items[state->index], &state->name);
        ++state;
        if (state >= (const NamedState*)&page->next) {
            page = page->next;
            if (page) state = page->items;
        }
    }
}
