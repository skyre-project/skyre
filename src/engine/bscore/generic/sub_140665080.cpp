// name: `anonymous namespace'::MemoryManagerFileFactory::Create  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of IMemoryManagerFileFactory; the LE vtable of the class has the same number of slots and this function there)
// Allocates a 0x18-byte MemoryManagerFile object, constructs it via sub_140ebfd70, stores it to *a3, returns non-null-ness.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_14060a920.h"
#include "types/MemoryManagerFile.h"
#include "types/MemoryManager.h"
#include "types/_A0x3b6c7024__MemoryManagerFileFactory.h"
#include <intrin.h>

extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140665080_outPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140665080_outPtr {
    void* file;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140665080_outPtr) == 0x8, "Struct_140665080_outPtr layout");
}
extern "C" char DAT_141914a50[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" bool sub_140665080(_A0x3b6c7024__MemoryManagerFileFactory* ctx /* src: GUESS (low) unused by body */, Struct_14060a920* initArg /* src: GUESS (low) forwarded to constructor */, Struct_140665080_outPtr* outPtr /* src: GUESS (high) receives new object */) {
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);  // src: GUESS (high) thread-local base
    TagScope tag((unsigned*)&tls->memContext, 8);  // src: GUESS (medium) scoped memory tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManagerFile* file = (MemoryManagerFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // src: GUESS (medium) MemoryManagerFile allocation
    if (file) {
        *(void**)file = MemoryManagerFile_vftable;
        BSSystemFile_ctor_bfd70(&file->fileFlags, initArg, (void*)1, (void*)2, false, nullptr);
    } else {
        file = nullptr;
    }
    outPtr->file = file;
    bool nonNull = file != nullptr;  // src: GUESS (high) return value is non-null test
    return nonNull;  // src: GUESS (low)
}
