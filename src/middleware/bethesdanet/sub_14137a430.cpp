// name: std::_Allocate_shared  // src: GUESS (confidence: medium) (one block for the counters and an object of 0x50 bytes)
// Makes an object together with the counters of its shared pointer.
#include <string.h>
#include "bnet_containers.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

struct Argument;
struct Object {
    char bytes[0x50];
};
struct Block {  // std::_Ref_count_obj_alloc
    const void* vtbl;                   // 00
    volatile long uses;                 // 08
    volatile long weaks;                // 0c
    Object object;                      // 10
};
static_assert(sizeof(Block) == 0x60, "Block layout");
struct Owner {
    char unk000[0x148];                 // 000
    char base148[8];                    // 148  one of its base classes
};
extern "C" char DAT_141afc140[];  // vtable of the counter block
extern "C" void bnet_AsyncOperationState_ctor_ed940(Object* self, void* owner, Argument* unk1, Argument* unk2, Argument* unk3);  // 1412ed940: constructor
extern "C" void sub_14137b7b0(Block** guard, Block* block);  // gives the block back

extern "C" msvc::SharedPointer* sub_14137a430(msvc::SharedPointer* result, void* allocator, Owner* const* owner, Argument* const* unk1, Argument* const* unk2,
                                              Argument* const* unk3) {
    Block* block = (Block*)g_bnet_ModDetails_dtor_pItem(sizeof(Block));
    block->uses = 1;
    block->weaks = 1;
    block->vtbl = DAT_141afc140;
    memset(&block->object, 0, sizeof(Object));
    try {
        bnet_AsyncOperationState_ctor_ed940(&block->object, *owner ? (*owner)->base148 : nullptr, *unk1, *unk2, *unk3);
    } catch (...) {
        sub_14137b7b0(&block, block);
        throw;
    }
    result->object = &block->object;
    result->count = (msvc::RefCount*)block;
    return result;
}
