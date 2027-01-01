// Script: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script.h
#include "types/MemoryManager.h"
#include "types/Script.h"

// Opaque_140342ac0_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140342ac0_v2;

// Opaque_1403430c0_deallocResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403430c0_deallocResult;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

// sub_1403430c0  name: Script::SetCompileData  // src: FO4_PDB (Script::SetCompileData, obj order: same position between paired neighbours, sim 0.94)
// Frees the old data buffer, then allocates, zeroes and copies src into a new buffer of `size` bytes via the MemoryManager.
void* Script::SetCompileData(unsigned int size /* src: GUESS (high) */, const void* src /* src: GUESS (medium) */) {
    SKD_FN(1403430c0);
    Opaque_140342ac0_v2* oldData = (Opaque_140342ac0_v2*)this->data;  // src: GUESS (high) -- previous buffer, freed below
    Opaque_1403430c0_deallocResult* deallocResult = (Opaque_1403430c0_deallocResult*)reinterpret_cast<void* (*)(char*, void*, bool)>(MemoryManager_Deallocate_de6a0)((char*)&MemoryManager::Instance(), oldData, false);  // src: GUESS (low)
    this->data = 0;
    this->header.dataSize = size;
    if (size) {
        Opaque_140342ac0_v2* newData = (Opaque_140342ac0_v2*)MemoryManager::Instance().Allocate(size, 0, false);  // src: GUESS (medium) -- new buffer
        crt_memset(newData, 0, size);
        this->data = (SCRIPT_FUNCTION__ScriptData*)newData;
        return crt_memcpy(newData, src, this->header.dataSize);
    }
    return deallocResult;  // src: GUESS (low)
}
