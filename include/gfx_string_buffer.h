// gfx_string_buffer.h -- GStringBuffer of Scaleform GFx as retail inlined it: a text that grows in steps of GrowSize.
// Class and member names: src: SCALEFORM_SDK (GString.h of GFx 3.3.94); the code is written from what retail does.
// (our file, GPL-3.0-or-later)
#pragma once
#include <string.h>
#include "gfx_text.h"
#include "types/GStringBuffer.h"

extern "C" void GString_assign_fd330(gfx::String* self, const GStringBuffer* text);  // 140cfd330: GString::operator=
extern "C" unsigned int Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** text);  // 140d048a0: the next character of a UTF-8 text, 0 at its end
extern "C" void GUTF8Util_EncodeChar(char* bytes, unsigned long long* length, unsigned int character);  // 140d05040: a character as UTF-8
extern "C" void* crt_memcpy(void* target, const void* source, unsigned long long size);  // 1415a97ec: memcpy

namespace gfx {

struct StringBuffer : GStringBuffer {
    static constexpr unsigned long long kGrowSize = 0x200;

    __forceinline StringBuffer() {
        pHeap = DAT_143275ae0;
        pData = nullptr;
        Size = 0;
        BufferSize = 0;
        GrowSize = kGrowSize;
        LengthIsSize = false;
    }
    __forceinline ~StringBuffer() {
        if (pData) Free(pData);
    }

    __forceinline void Resize(unsigned long long size) {
        using AllocateFunction = char* (*)(GMemoryHeap* heap, unsigned long long size, const void* info);
        using ReallocateFunction = char* (*)(GMemoryHeap* heap, void* block, unsigned long long size);
        if (size >= BufferSize) {
            BufferSize = (size + kGrowSize) & ~(kGrowSize - 1);
            if (pData)
                pData = ((ReallocateFunction)(*(GMemoryHeap_vtbl**)DAT_143275ae0)->Realloc)(DAT_143275ae0, pData, BufferSize);
            else
                pData = ((AllocateFunction)(*(GMemoryHeap_vtbl**)pHeap)->Alloc_A)(pHeap, BufferSize, nullptr);
        }
        LengthIsSize = false;
        Size = size;
        if (pData) pData[size] = 0;
    }

    template <unsigned long long N>
    __forceinline void Append(const char (&text)[N]) {
        const unsigned long long oldSize = Size;
        Resize(oldSize + N - 1);
        memcpy(pData + oldSize, text, N - 1);
    }

    __forceinline void AppendCharacter(unsigned int character) {
        char bytes[8];
        unsigned long long length = 0;
        const unsigned long long oldSize = Size;
        GUTF8Util_EncodeChar(bytes, &length, character);
        Resize(oldSize + length);
        crt_memcpy(pData + oldSize, bytes, length);
    }
};

}  // namespace gfx
