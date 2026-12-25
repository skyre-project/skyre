// name: DispatchUIEventForItems  // src: GUESS (confidence: medium) (like DispatchUIEvent, sub_1415c1cc0, it hands an event and a list of arguments to the hook DAT_14369ae98)
// sub_1415c15f0: Tells the platform side about a list of creations (event 0x19): the arguments are the ids of the creations, then
// `last`. Takes the list of creations by value, so it frees it at the end.
#include "marketplace_category.h"
#include "global_names.h"  // global names

extern "C" void std_vector_void_Reallocate_insert_16fe0(msvc::Vector<const void*>* list, const void** where, const void* const* argument);  // 140116fe0: std::vector::_Emplace_reallocate
extern "C" void (*DAT_14369ae98)(unsigned code, msvc::Vector<const void*>* arguments);  // the hook, if any

namespace {
constexpr unsigned kEvent = 0x19;  // src: GUESS (high) (the only code it sends)

// std::vector::push_back
__forceinline void PushBack(msvc::Vector<const void*>* list, const void* const& argument) {
    if (list->last == list->endOfBlock) {
        std_vector_void_Reallocate_insert_16fe0(list, list->last, &argument);
    } else {
        *list->last = argument;
        ++list->last;
    }
}
}  // namespace

extern "C" void sub_1415c15f0(void* /*unused*/, msvc::Vector<MarketplaceItem*>* items /* src: GUESS (high) (a std::vector passed by value) */,
                              const void* last /* src: GUESS (medium) (its callers pass a flag) */) {
    msvc::Vector<const void*> arguments = {};
    for (size_t i = 0; i < (size_t)(items->last - items->first); ++i) {
        const void* const id = BSStringRaw::OrEmpty(items->first[i]->id.data);
        PushBack(&arguments, id);
    }
    PushBack(&arguments, last);
    if (g_MemoryManager_Shutdown_bb9b0_ptr_7)
        g_MemoryManager_Shutdown_bb9b0_ptr_7(kEvent, &arguments);
    arguments.Tidy();
    items->Tidy();
}
