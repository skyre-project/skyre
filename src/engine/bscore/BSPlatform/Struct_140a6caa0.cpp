// Struct_140a6caa0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Struct_140a6caa0.h
#include "types/Struct_140a6caa0.h"
#include "skd_ints.h"
#include "types/BSPlatformRecord.h"
#include "types/Struct_140a6d280.h"
#include <windows.h>
#include "types/Struct_140a6eb30.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a70080_unk118_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a70080_unk118_el {
    unsigned char unk00[0x80];  // 00
};
}
struct BSPlatformRecord;
struct BSStr;
extern "C" BSPlatformRecord* sub_140a70080(void*, const char*);
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char DAT_141b58020[];
struct Rec;
struct Tmp {
    char d[48];
};
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* BSPlatform_FindEntryByNameAndKey(void* self, void* r);  // 140a6ff20
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);
extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int want);
extern "C" bool ContentCatalog_ReadFile(char* self /* src: GUESS (low) */);
extern "C" char* BSTArrayBase_ctor(void* sub /* src: GUESS (low) */);
extern "C" char* BSTArrayHeapAllocator_ctor(void* sub /* src: GUESS (low) */);

// sub_140a6d1e0  name: ContentCatalog::GetContentForFile  // src: GUESS (confidence: medium) (finds the catalog entry that lists the file name and copies out its ContentId and version)
// sub_140a6d1e0: fetch record via sub_140a70080; if non-null, copy into a3 and assign name string (default if empty); return non-null.
bool Struct_140a6caa0::sub_140a6d1e0(void* container /* src: GUESS (low) */, unsigned int* dst /* src: GUESS (medium) */) {
    SKD_FN(140a6d1e0);
    BSPlatformRecord* record = ::sub_140a70080(this, (const char*)container);  // src: GUESS (medium)
    if (record) {
        BSPlatform_ContentId_assign(dst, record);
        dst[0xA] = record->priority;
        const char* name = (const char*)record->name;  // src: GUESS (medium)
        // fall back to the default name when the record has none
        if (!name)
            name = str_Empty_19;
        BSString_Set_0d710(dst + 0xC, name, 0);
    }
    return record != 0;
}

// sub_140a6d2f0  name: BSPlatform_LookupFieldAndRelease  // src: GUESS (confidence: low) (copies src into temp, looks up match in self, returns found+0x68 or 0, then releases src)
// sub_140a6d2f0: builds a temp via sub_140584b00, looks up sub_140a6ff20, returns field +0x68 of the result (or 0), then calls sub_14125ad10 on the source.
long long Struct_140a6caa0::sub_140a6d2f0(void* src__p) {
    SKD_FN(140a6d2f0);
    Rec* src /* src: GUESS (medium) */ = (Rec*)src__p;
    long long result = 0;  // src: GUESS (medium)
    try {
        Tmp tmp;  // src: GUESS (medium)
        Rec* copy = (Rec*)BSPlatform_ContentId_ContentId_Copy(&tmp, src);  // src: GUESS (medium)
        Struct_140a6d280* found = (Struct_140a6d280*)BSPlatform_FindEntryByNameAndKey(this, copy);  // src: GUESS (medium)
        if (found)
            result = found->filesSize;
        BSPlatform_ContentId_dtor(src);
    } catch (...) {
        throw;
    }
    return result;
}

// sub_140a70080  name: ContentCatalog::FindNewestEntryForFile  // src: GUESS (confidence: medium) (compares each entry's file list with the name by _stricmp and keeps the entry with the largest key at 70)
BSPlatformRecord* Struct_140a6caa0::sub_140a70080(const char* name /* src: GUESS (medium) */) {
    SKD_FN(140a70080);
    BSPlatformRecord* bestRecord = 0;  // src: GUESS (medium) — record with the largest key seen so far
    s64 bestKey = 0;  // src: GUESS (medium) (signed 64-bit key, never a pointer) — key at +0x70 of bestRecord
    unsigned int recordIndex = 0;  // src: GUESS (high) — loop index over records
    unsigned int nameIndex;  // src: GUESS (high) — loop index over the record's name list
    BSPlatformRecord* record;  // src: GUESS (medium) — current record, 0x80 bytes each
    for (; recordIndex < (this->recordCount); ++recordIndex) {
        nameIndex = 0;
        record = (BSPlatformRecord*)&((Struct_140a70080_unk118_el*)(*(void**)&this->records))[(unsigned __int64)recordIndex];
        if (record->flags) {
            // record holds an array of name pointers at +0x50; look for one matching name
            while (_stricmp(((const char**)record->value)[(unsigned __int64)nameIndex], name)) {
                nameIndex = nameIndex + 1;
                if (nameIndex >= record->flags)
                    goto LABEL_8;
            }
            if ((long long)record->selectionKey >= bestKey) {
                bestKey = record->selectionKey;
                bestRecord = record;
            }
        }
    LABEL_8:;
    }
    return bestRecord;  // src: GUESS (low)
}

// sub_140a6caa0  name: Struct_140a6caa0::Struct_140a6caa0  // src: GUESS (confidence: high) (constructor zeroes +0x108/+0x110, builds sub-objects)
// sub_140a6caa0 -- constructor: zero +0x108/+0x110, init the string base at self from src (sub_14019ebc0(self, src, 0)),
// construct the sub-objects at +0x118 (sub_140ce0cb0) and +0x128 (sub_140ce0970), then sub_140a6ec40(self).
Struct_140a6caa0* Struct_140a6caa0::Construct_140a6caa0(const char* src /* src: GUESS (high) */) {
    SKD_FN(140a6caa0);
    Struct_140a6caa0* const obj = this;  // src: GUESS (medium)
    try {
        obj->catalogPath = 0;
        obj->unk110 = 0;
        BSString_Assign_9ebc0(this, src, 0);
        BSTArrayHeapAllocator_ctor(&this->records);
        BSTArrayBase_ctor(&this->recordCount);
        ContentCatalog_ReadFile((char*)this);
    } catch (...) {
        throw;
    }
    return this;
}
