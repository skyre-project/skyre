// name: std::_Allocate_shared  // src: GUESS (confidence: medium) (one block for the counters and the object, whose vtable is std::_Ref_count_obj_alloc's)
// Makes an object together with the counters of its shared pointer.
#include <string.h>
#include "bnet_request.h"
#include "global_names.h"  // global names

struct Object {
    char unk000[0x168];  // 000
};
struct Block {
    const void* vtbl;                   // 000
    volatile long uses;                 // 008
    volatile long weaks;                // 00C
    Object object;                      // 010
};
static_assert(sizeof(Block) == 0x178, "Block layout");

extern "C" char DAT_141b0c858[];  // the block's vtable
extern "C" void bnet_AsyncOperationState_ctor_3e400(Object* self, void* part, void* unk0, void* unk1);  // 14133e400: the object's constructor
extern "C" void sub_1413ddb30(void* allocator, Block* block, size_t count);  // deallocate

extern "C" msvc::SharedPointer* sub_1413dc4e0(msvc::SharedPointer* result, void* /*allocator*/, char* const* session, void* const* unk0, void* const* unk1) {
    constexpr size_t kPartOffset = 0x148;  // of a base class or member of the session
    Block* block = (Block*)g_bnet_ModDetails_dtor_pItem(sizeof(Block));
    block->uses = 1;
    block->weaks = 1;
    block->vtbl = DAT_141b0c858;
    memset(&block->object, 0, sizeof(block->object));
    try {
        bnet_AsyncOperationState_ctor_3e400(&block->object, *session ? *session + kPartOffset : nullptr, *unk0, *unk1);
    } catch (...) {
        sub_1413ddb30(&block, block, 1);
        throw;
    }
    result->object = &block->object;
    result->count = (msvc::RefCount*)block;
    return result;
}
