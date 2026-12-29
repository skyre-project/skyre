// name: MarketplaceContentCollection::SendContentIds  // src: GUESS (confidence: low) (case 0x40 of the platform command switch sub_1405802c0; hands a vector of strings to the listeners with event 0xC)
// sub_1405808d0: when the service is in state 1, copies the list of C strings at DAT_143210e18 into a std::vector of
// std::string and hands a pointer to it to the platform listeners as event 0xC.
#include "msvc_std.h"
#include "global_names.h"  // global names

extern "C" int DAT_143204de0;  // state of the service (1: ready)  // src: GUESS (low)
extern "C" const char** DAT_143210e18;  // the ids  // src: GUESS (low)
extern "C" unsigned int DAT_143210e28;  // their number

extern "C" void* BSString_Assign_0d190(msvc::String* string, const char* text);  // 14010d190: std::string::assign
extern "C" msvc::String* std_vector_std_string_Emplace_reallocate_0e5e0(msvc::Vector<msvc::String>* vector, msvc::String* where, msvc::String* value);  // 14010e5e0: _Emplace_reallocate (moves)
extern "C" void DestroyStringRange(msvc::String* first, msvc::String* last, msvc::Vector<msvc::String>* allocator);  // 14010ea70: destroys a range of strings
extern "C" void** vector_void_ptr_Emplace_reallocate(msvc::Vector<void*>* vector, void** where, void** value);  // 14011a950: _Emplace_reallocate
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int event, msvc::Vector<void*>* arguments, unsigned int unk);  // 1415bb460: BSPlatform: tells the listeners

namespace {
__forceinline void MakeEmpty(msvc::String* string) {
    string->size = 0;
    string->capacity = 15;
    string->inlineChars[0] = 0;
}

// emplace_back(std::move(value))
__forceinline void PushBack(msvc::Vector<msvc::String>* vector, msvc::String* value) {
    if (vector->last == vector->endOfBlock) {
        std_vector_std_string_Emplace_reallocate_0e5e0(vector, vector->last, value);
        return;
    }
    *vector->last = *value;
    value->capacity = 15;
    value->inlineChars[0] = 0;
    ++vector->last;
}
}  // namespace

extern "C" void sub_1405808d0() {
    msvc::Vector<msvc::String> ids = {};  // src: GUESS (medium)
    if (g_MarketplaceMenu_int == 1) {
        for (unsigned int i = 0; i < g_FormArray_ReleaseGlobalEntries_BSTArrayBase; ++i) {
            msvc::String id;  // src: GUESS (medium)
            MakeEmpty(&id);
            BSString_Assign_0d190(&id, g_FormArray_ReleaseGlobalEntries_BSTArrayHeapAllocator[i]);
            PushBack(&ids, &id);
            if (id.capacity >= 16)
                msvc::Deallocate(id.heapChars, id.capacity + 1);
        }
    }

    msvc::Vector<void*> arguments = {};  // src: GUESS (high)
    void* argument = &ids;  // src: GUESS (high)
    vector_void_ptr_Emplace_reallocate(&arguments, arguments.last, &argument);
    BSPlatform_DispatchListenerEvent(0xC, &arguments, 0);
    arguments.Tidy();
    if (ids.first) {
        DestroyStringRange(ids.first, ids.last, &ids);
        ids.FreeBlock();
    }
}
