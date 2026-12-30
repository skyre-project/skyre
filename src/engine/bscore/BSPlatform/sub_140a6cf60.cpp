// name: BSPlatform::SelectRecordsByName  // src: GUESS (confidence: low) (scans a 128-byte record array, stricmp-matches each name list against the argument, flags hits, then)
// sub_140a6cf60: for each record, stricmp its name list against a2; on match call sub_140a74b70, then sub_140a6eb30 if any matched.
#include "types/Struct_140a6eb30.h"
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140a6cf60_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6cf60_record {
    unsigned char _pad_0[0x50];
    void* files;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x8];
    unsigned int fileCount;  // 60  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140a6cf60_record) == 0x68, "Struct_140a6cf60_record layout");
}

extern "C" long long ContentCatalog_Load(void*);
extern "C" void BSTArray_RemoveRange_74b70(void*, unsigned int, unsigned int);  // 140a74b70

extern "C" void sub_140a6cf60(Struct_140a6eb30* self /* src: GUESS (medium) */, const char* name /* src: GUESS (medium) */) {
    unsigned int matchCount = 0;  // src: GUESS (medium)
    unsigned int recordIndex = 0;  // src: GUESS (medium)
    if (self->entryCount) {
        do {
            unsigned int nameIndex = 0;  // src: GUESS (medium)
            Struct_140a6cf60_record* record = (Struct_140a6cf60_record*)((char*)self->entries + ((uint64_t)recordIndex << 7));  // src: GUESS (medium)
            if (record->fileCount) {
                do {
                    // first name in the record's list that matches wins; stop scanning this record
                    if (!_stricmp(((const char**)record->files)[nameIndex], name)) {
                        BSTArray_RemoveRange_74b70(&self->entries, recordIndex, 1);
                        ++matchCount;
                        break;
                    }
                    nameIndex = nameIndex + 1;
                } while (nameIndex < record->fileCount);
            }
            ++recordIndex;
        } while (recordIndex < self->entryCount);
        if (matchCount)
            ContentCatalog_Load(self);
    }
}
