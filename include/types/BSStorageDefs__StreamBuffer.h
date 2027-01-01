// BSStorageDefs__StreamBuffer -- BSStorageDefs::StreamBuffer: memory that a storage writes into directly.
// src: FO4_PDB (confidence: high) (BSStorageDefs::StreamBuffer, the type of BSStorage::pStreamBuffer)
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSStorageDefs__StreamBuffer {
    unsigned char _pad_0[0x8];
    void* buffer;                             // 08  // src: FO4_PDB (confidence: medium) BSStorageDefs::StreamBuffer::Buffer (old: unk08)
    void* head;                               // 10  // src: FO4_PDB (confidence: high) BSStorageDefs::StreamBuffer::pHead (old: unk10)
};

static_assert(sizeof(BSStorageDefs__StreamBuffer) == 0x18, "BSStorageDefs__StreamBuffer layout");
static_assert(offsetof(BSStorageDefs__StreamBuffer, buffer) == 0x08, "BSStorageDefs__StreamBuffer layout");
static_assert(offsetof(BSStorageDefs__StreamBuffer, head) == 0x10, "BSStorageDefs__StreamBuffer layout");
