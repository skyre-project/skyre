// name: SearchResultsPage::~SearchResultsPage  // src: GUESS (confidence: high) (vtable store at entry, releases +0xB8 via MemoryManager::Deallocate, calls base dtor, conditional fr)
// SearchResultsPage deleting-dtor body (vtable store, +0xB8 release, optional free)
#include "types/MemoryManager.h"
#include "types/UI_element.h"
#include "types/SearchResultsPage.h"
#include "free_global_block.h"
#include "global_names.h"  // global names
struct Opaque_1401407b0_v4;
extern "C" char DAT_141b5b168[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1401407b0(SearchResultsPage* self, unsigned flags) noexcept {
    *(void**)self = (void*)SearchResultsPage_vftable;
    Sizing_mpSizer_DeleteAllChildren((char*)self->bottomBar);
    Opaque_1401407b0_v4* extraBuffer = (Opaque_1401407b0_v4*)(*(void**)&self->searchTitle);
    if (extraBuffer) {
        FreeGameBlock(extraBuffer);
        *(void**)&self->searchTitle = 0;
    }
    self->UI_element::Destruct();
    if (flags & 1)
        operator_delete_sized((char*)self, 0xf8);
    return ((char*)self);
}
