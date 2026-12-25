// name: std::make_shared<ContentRequestState>  // src: GUESS (confidence: low) (a std::shared_ptr in one block made from a std::function; the object holds a BSUserContent and an array, its type name is unknown)
// sub_1412c2230: makes a std::shared_ptr to a new object in one block with its counter (game memory, 0x320 bytes): the object
// keeps a copy of the function, kind 0x99, no index (-1), an empty array and an empty user content. The function, which this
// takes by value, is destroyed at the end.
#include "bs_game_types.h"
#include "msvc_function.h"
#include "msvc_shared_ptr.h"

namespace {
// The object; src: SHAPE
struct Struct_1412c2230_state {
    msvc::Function onDone;              // 000  // src: GUESS (low)
    int kind;                           // 040  // src: GUESS (low)
    unsigned int _pad_44;
    long long index;                    // 048  // src: GUESS (low)
    BSTArray<void> results;             // 050  // src: GUESS (low)
    unsigned char content[0x2A8];       // 068  BSPlatform::BSUserContent  // src: GUESS (medium) (sub_14125cd20 constructs it)
};
static_assert(offsetof(Struct_1412c2230_state, kind) == 0x40 && offsetof(Struct_1412c2230_state, results) == 0x50 &&
                  offsetof(Struct_1412c2230_state, content) == 0x68 && sizeof(Struct_1412c2230_state) == 0x310,
              "Struct_1412c2230_state layout");

// std::_Ref_count_obj: the counter, and the object right after it in the same block; src: SHAPE
struct Struct_1412c2230_block {
    const void* vtbl;                   // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0C

    __forceinline Struct_1412c2230_state* Object() { return (Struct_1412c2230_state*)(this + 1); }
};
static_assert(sizeof(Struct_1412c2230_block) == 0x10, "Struct_1412c2230_block layout");
}  // namespace

extern "C" const void* vtbl_141ade838[];  // std::_Ref_count_obj<state>

extern "C" void BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: constructors of the array's two parts
extern "C" void BSTArrayBase_ctor(unsigned* size);  // 140ce0970
extern "C" void BSPlatform_BSUserContent_ctor_5cd20(void* content);  // 14125cd20: BSPlatform::BSUserContent::BSUserContent

namespace {
// std::function(const function&)
__forceinline void CopyFunction(msvc::Function* self, const msvc::Function* other) {
    self->callable = nullptr;
    if (other->callable)
        self->callable = other->callable->vtbl->copy(other->callable, self->room);
}

// The constructor takes the function by value: it destroys `onDone`.
__forceinline void Construct(Struct_1412c2230_state* self, msvc::Function* onDone) {
    CopyFunction(&self->onDone, onDone);
    self->kind = 0x99;
    self->index = -1;
    BSTArrayHeapAllocator_ctor(&self->results);
    BSTArrayBase_ctor(&self->results.size);
    BSPlatform_BSUserContent_ctor_5cd20(self->content);
    onDone->Tidy();
}
}  // namespace

extern "C" msvc::SharedPointer* sub_1412c2230(msvc::SharedPointer* result /* src: GUESS (high) */, msvc::Function* onDone /* src: GUESS (high) */) {
    auto* block = (Struct_1412c2230_block*)GameAllocate(sizeof(Struct_1412c2230_block) + sizeof(Struct_1412c2230_state));  // src: GUESS (high)
    if (block) {
        block->uses = 1;
        block->weaks = 1;
        block->vtbl = vtbl_141ade838;
        msvc::Function copy;  // src: GUESS (high)
        CopyFunction(&copy, onDone);
        Construct(block->Object(), &copy);
    }
    result->object = block->Object();
    result->count = (msvc::RefCount*)block;
    onDone->Tidy();
    return result;
}
