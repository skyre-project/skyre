// name: bnet::Mods::NewReleaseNotesResponse  // src: GUESS (confidence: medium) (allocate 0x120 bytes, zero them, build a 12-element array of 0x18-byte objects (ctor sub_14134f4c0 / dtor std::vector::~vector), return the buffer)
// sub_14135b140: allocate 0x120 bytes, zero them, build a 12-element array of 0x18-byte objects (ctor sub_14134f4c0 / dtor sub_14126e7a0), return the buffer.
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned long);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void std_vector_ctor_4f4c0(void*);  // 14134f4c0
extern "C" void std_vector_dtor_6e7a0(void*);  // 14126e7a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14135b140() {
    void* vectorStorage;
    vectorStorage = g_bnet_ModDetails_dtor_pItem(0x120);
    crt_memset(vectorStorage, 0, 0x120);
    EHVectorConstructorIterator(vectorStorage, 0x18, 0xC, std_vector_ctor_4f4c0, std_vector_dtor_6e7a0);
    return vectorStorage;
}
