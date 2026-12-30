// name: BSPlatform::FlagMatchingRecords  // src: GUESS (confidence: low) (scans 0x80-byte records at list+0x118, matches by id dword and _stricmp name, flags hits, releases k)
// Scans a1's 0x80-byte record array for entries matching key a2 (name via _stricmp + dword), flags hits, then releases a2.
#include "types/Struct_140a6eb30.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a6d020_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6d020_entry {
    unsigned int contentId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entryName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a6d020_entry) == 0x10, "Struct_140a6d020_entry layout");
}

namespace {
// Struct_140a6d020_recordList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6d020_recordList {
    unsigned char _pad_0[0x118];
    void* unk118;  // 118
    unsigned char _pad_120[0x8];
    unsigned int unk128;  // 128
    unsigned char _pad_12C[0x4];
};
static_assert(sizeof(Struct_140a6d020_recordList) == 0x130, "Struct_140a6d020_recordList layout");
}

namespace {
// Struct_140a6d020_keyRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6d020_keyRecord {
    unsigned int contentId;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    void* keyNameSrc;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* keyTagSrc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140a6d020_keyRecord) == 0x20, "Struct_140a6d020_keyRecord layout");
}

struct BSStr {
    char* data;
    unsigned len;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void BSTArray_RemoveRange_74b70(void* self, unsigned int idx, unsigned int flag);  // 140a74b70
extern "C" long long ContentCatalog_Load(void* self);
extern "C" char DAT_141b58020[];

extern "C" void sub_140a6d020(Struct_140a6eb30* recordList /* src: GUESS (low) */, Struct_140a6d020_keyRecord* keyRecord /* src: GUESS (medium) */) {
    unsigned matchCount = 0;  // src: GUESS (medium)
    unsigned recordIdx = 0;  // src: GUESS (medium)
    if (recordList->entryCount) {
        do {
            Struct_140a6d020_entry* entry = (Struct_140a6d020_entry*)((char*)recordList->entries + ((unsigned long long)recordIdx << 7));  // src: GUESS (medium)
            // ONE 0x28 record at retail rsp0-0x50: ids v14 (+0x0), BSString s1 (+0x8), BSString s2 (+0x18); sub_14125ad10
            // destroys the whole record
            struct {
                unsigned v14[2];
                BSStr s1;
                BSStr s2;
            } rec;
            unsigned(&ids)[2] = rec.v14;  // src: GUESS (medium)
            ids[0] = keyRecord->contentId;
            ids[1] = keyRecord->unk04;
            BSStr& keyName = rec.s1;  // src: GUESS (low)
            keyName.data = nullptr;
            keyName.len = 0;
            const char* keyNameSrc = (const char*)keyRecord->keyNameSrc;  // src: GUESS (low)
            if (!keyNameSrc) keyNameSrc = str_Empty_19;
            BSString_Set_0d710(&keyName, keyNameSrc, 0);
            BSStr& keyTag = rec.s2;  // src: GUESS (low)
            keyTag.data = nullptr;
            keyTag.len = 0;
            const char* keyTagSrc = (const char*)keyRecord->keyTagSrc;  // src: GUESS (low)
            if (!keyTagSrc) keyTagSrc = str_Empty_19;
            BSString_Set_0d710(&keyTag, keyTagSrc, 0);
            const char* entryName = str_Empty_19;  // src: GUESS (low)
            if (entry->entryName) entryName = (const char*)entry->entryName;
            const char* keyStr = str_Empty_19;  // src: GUESS (low)
            if (keyName.data) keyStr = keyName.data;
            bool namesMatch;  // src: GUESS (low)
            if (entryName)
                namesMatch = _stricmp(keyStr, entryName) == 0;
            else
                namesMatch = keyName.data == nullptr;
            bool isMatch = namesMatch && ids[0] == entry->contentId;  // src: GUESS (medium)
            BSPlatform_ContentId_dtor(&rec);
            if (isMatch) {
                BSTArray_RemoveRange_74b70(&recordList->entries, recordIdx, 1);
                ++matchCount;
            }
            ++recordIdx;
        } while (recordIdx < recordList->entryCount);
        if (matchCount)
            ContentCatalog_Load(recordList);
    }
    BSPlatform_ContentId_dtor(keyRecord);
}
