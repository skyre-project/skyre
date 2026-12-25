// name: NiFile::Create  // src: GUESS (confidence: medium) (0x48-byte allocation matches the NiFile layout)
// sub_140eaf680 -- factory: allocate a 0x48-byte file stream from the MemoryManager and run its
// constructor sub_140eadb20(path, mode, bufsize); returns null when the allocation fails.  The
// allocation is released with size 0x48 if the constructor throws.
#include "types/MemoryManager.h"
#include "types/NiFile.h"
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiFile* NiFile_ctor_adb20(void* self, const char* path, int mode, unsigned bufsize);  // 140eadb20
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
struct FileObj {
    char d[0x48];
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);
    }
    static void operator delete(void* p) { operator_delete_sized(p, 0x48); }
    FileObj(const char* path /* src: GUESS (medium) */, int mode /* src: GUESS (low) */,
            unsigned bufsize /* src: GUESS (low) */) {
        NiFile_ctor_adb20(this, path, mode, bufsize);
    }
};
}  // namespace

extern "C" void* sub_140eaf680(const char* path /* src: GUESS (medium) */,
                               int mode /* src: GUESS (low) */,
                               unsigned bufsize /* src: GUESS (low) */) {
    return new FileObj(path, mode, bufsize);
}
