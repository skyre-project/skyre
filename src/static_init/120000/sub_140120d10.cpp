// name: GFile::`scalar deleting destructor'  // src: LE_MAP (??_GGFile@@UAEPAXI@Z, matched by vtable slot 0x0 of GFile)
// Destroys a file object and, when asked to, frees its memory through Scaleform's heap.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

struct GFile;
extern "C" void GRefCountImplCore_dtor_f3100(GFile* file);  // 140cf3100: ~GFile
extern "C" void crt_global_delete(GFile* file, unsigned int size);  // 141177a80: operator delete of a class with its own heap
extern "C" GMemoryHeap* DAT_143275ae0;                                  // GMemory::pGlobalHeap

namespace {
enum DeletingFlags { kFreeMemory = 1, kUseClassDelete = 4 };
const unsigned int kFileSize = 0x10;
}

extern "C" GFile* sub_140120d10(GFile* file, char flags) {
    GRefCountImplCore_dtor_f3100(file);
    if (flags & kFreeMemory) {
        if (flags & kUseClassDelete)
            crt_global_delete(file, kFileSize);
        else
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, file);
    }
    return file;
}
