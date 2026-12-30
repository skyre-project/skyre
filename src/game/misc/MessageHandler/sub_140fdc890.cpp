// name: MessageHandler::GetSingleton  // src: GUESS (confidence: low) (lazy-creates a 0x28-byte object with vtable into a global, TLS-tagged allocation context)
// sub_140fdc890: TLS-tagged lazy init of a MessageHandler singleton (saves/restores TLS tag word at +0x768).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MessageHandler.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369a278;
extern "C" void* DAT_14332ded0;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSCoreMessage;
struct MemoryManager;

namespace {
// Struct_140fdc890_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fdc890_result {
    unsigned char _pad_0[0x768];
    unsigned int allocTag;  // 768  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fdc890_result) == 0x76C, "Struct_140fdc890_result layout");
}
extern "C" char DAT_141a6bdc8[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" BSCoreMessage* BSCoreMessage_ctor(void* a);  // 140ce1bb0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x59; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void* sub_140fdc890() {
    ModuleTlsBlock** tls_block = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (gs:[58] TLS array)
    unsigned tls_index = g_tls_index;  // src: GUESS (medium) (index into TLS array)
    Struct_140fdc890_result* result = (Struct_140fdc890_result*)tls_block[tls_index];  // src: GUESS (low) (per-thread block entry, reused as return value)
    TagScope tag_guard((unsigned*)&result->allocTag);  // src: GUESS (medium) (tag word at +0x768)
    MessageHandler* instance;  // src: GUESS (medium) (MessageHandler singleton, byte-offset access)
    if (g_pCondDelObj) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        result = (Struct_140fdc890_result*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28ULL, 0u, false);
        instance = (MessageHandler*)result;
        if (result) {
            BSCoreMessage_ctor(instance);
            *(void**)instance = MessageHandler_vftable;
            BSTArrayHeapAllocator_ctor(&instance->handlers);
            result = (Struct_140fdc890_result*)BSTArrayBase_ctor(&instance->handlers.size);
            instance->unk20 = 0;
        } else {
            instance = 0;
        }
        g_pCondDelObj = instance;
    }
    return result;
}
