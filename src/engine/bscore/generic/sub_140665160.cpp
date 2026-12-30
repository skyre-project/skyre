// name: `anonymous namespace'::MemoryManagerFileFactory::OpenSingletonFile  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of IMemoryManagerFileFactory; the LE vtable of the class has the same number of slots and this function there)
#include "types/_A0x3b6c7024__MemoryManagerFileFactory.h"
#include <intrin.h>
#include "types/Struct_14060a920.h"
#include "global_names.h"  // global names

namespace {
// Struct_140665160_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140665160_outSlot {
    void* file;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140665160_outSlot) == 0x8, "Struct_140665160_outSlot layout");
}

// name: MemoryManagerFile::InterlockedInit  // src: GUESS (confidence: medium) (interlocked 0->1 claim, sets vtable)
// Interlocked one-time init of a MemoryManagerFile at self: sets vtable, runs sub-init, returns whether this call won the race.
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, unsigned int a3, unsigned int a4, bool flag, unsigned long long a6) throw(...);  // 140ebfd70
extern "C" char DAT_141914a50[];
extern "C" void IMemoryManagerFile_dtor(void* obj);  // 140cde9c0
#include <new>

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
namespace {
// the file's base: its destructor is IMemoryManagerFile_dtor
struct MemoryManagerFileBase_140665160 {
    void* vtbl;  // 00
    ~MemoryManagerFileBase_140665160() { IMemoryManagerFile_dtor(this); }
};
struct MemoryManagerFileInit_140665160 : MemoryManagerFileBase_140665160 {
    unsigned long long systemFile[2];  // 08
    // opens the file stream with a fixed mode and fixed flags
    __forceinline MemoryManagerFileInit_140665160(const char* path) {
        vtbl = MemoryManagerFile_vftable;
        BSSystemFile_ctor_bfd70(systemFile, path, 1, 2, false, 0);
    }
};
}

// body: MUDCRAB (bscore/MemoryManagerFileFactory_665160.cpp)
extern "C" unsigned int sub_140665160(_A0x3b6c7024__MemoryManagerFileFactory* self /* src: GUESS (medium) */, const char* a_path, Struct_140665160_outSlot* outSlot /* src: GUESS (medium) */) throw(...) {
    // atomic: only one thread can take the singleton file (self->lock 0 -> 1)
    const bool acquired = _InterlockedCompareExchange((volatile long*)&self->lock, 1, 0) == 0;  // src: GUESS (high)
    if (acquired) {
        _mm_mfence();  // full fence: the file is not touched before it is taken
        outSlot->file = new (&self->singletonBuffer) MemoryManagerFileInit_140665160(a_path);
    }
    return acquired;
}
