// tes_sub_record.h -- what the Load functions of the forms need to read their sub-records from a plugin file.
// (our file, GPL-3.0-or-later)
#pragma once
#include <stdint.h>
#include <stdlib.h>
#include "types/TESFile.h"

extern "C" void TESFile_GetChunkData(TESFile* file, char* text);  // 1401cdf30: reads the whole sub-record as text
extern "C" void MemoryManager_AutoScrapBuffer_ctor(char** block, size_t size, size_t alignment);  // 140cddf40: MemoryManager::AutoScrapBuffer: allocates
extern "C" void MemoryManager_AutoScrapBuffer_dtor(char** block);  // 140cddfd0: and frees

namespace subrecord {

// The number a four-letter sub-record name is compared as.
constexpr unsigned int Tag(const char (&name)[5]) {
    return (unsigned char)name[0] | (unsigned char)name[1] << 8 | (unsigned char)name[2] << 16 | (unsigned int)(unsigned char)name[3] << 24;
}

__forceinline void SwapIfBigEndian(const TESFile* file, uint32_t& value) {
    if (file->isBigEndian)
        value = _byteswap_ulong(value);
}

__forceinline void SwapIfBigEndian(const TESFile* file, uint16_t& value) {
    if (file->isBigEndian)
        value = _byteswap_ushort(value);
}

template <class T> __forceinline T Read(TESFile* file) {
    T value = 0;
    file->ReadData(&value, sizeof(value));
    SwapIfBigEndian(file, value);
    return value;
}

// Until all forms are loaded, a pointer to another form holds the form's ID.
template <class Form> __forceinline void ReadFormID(TESFile* file, Form*& pointer) {
    pointer = reinterpret_cast<Form*>(static_cast<uintptr_t>(Read<uint32_t>(file)));
}

// Memory for the sub-record from the thread's scrap heap.
struct Buffer {
    char* data;
    __forceinline explicit Buffer(const TESFile* file) { MemoryManager_AutoScrapBuffer_ctor(&data, file->actualChunkSize, 8); }
    __forceinline ~Buffer() { MemoryManager_AutoScrapBuffer_dtor(&data); }
    Buffer(const Buffer&) = delete;
    Buffer& operator=(const Buffer&) = delete;
};

struct Text : Buffer {
    __forceinline explicit Text(TESFile* file) : Buffer(file) { TESFile_GetChunkData(file, data); }
};

}  // namespace subrecord
