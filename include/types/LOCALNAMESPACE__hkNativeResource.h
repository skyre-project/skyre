// LOCALNAMESPACE__hkNativeResource -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/generic/LOCALNAMESPACE__hkNativeResource.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LOCALNAMESPACE__hkNativeResource {
    SKD_METHOD void callDestructors();                  // sub_140c3d770
    SKD_METHOD long long getContentsPointer(void* key__p); // sub_140c3d7b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    unsigned char _pad_8[0x8];
    void* dataData;                          // 10  // src: FO4_PDB (confidence: high) hkNativeResource::m_data.m_data (buffer passed to unload in callDestructors in both games)
    int32_t dataSize;                        // 18  // src: GUESS (confidence: medium) (size passed with the buffer when it is unloaded)
    int32_t unk1C;                           // 1C
    void* contents;                          // 20  // src: FO4_PDB (confidence: medium) (LOCALNAMESPACE::hkNativeResource::m_contents)
    void* contentsTypeName;                  // 28  // src: FO4_PDB (confidence: high) hkNativeResource::m_contentsTypeName (cleared right after the contents in callDestructors in both games)
};
static_assert(offsetof(LOCALNAMESPACE__hkNativeResource, contentsTypeName) == 0x28, "LOCALNAMESPACE__hkNativeResource layout");
