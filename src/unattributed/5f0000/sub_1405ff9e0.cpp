// name: BSPlatform::ModDownload::ReceiveData  // src: GUESS (confidence: medium) (its only caller hands it each piece of a Bethesda.net download; it writes the files the stream carries)
// sub_1405ff9e0: takes the next piece of a mod downloaded from Bethesda.net. The stream is a small header and then, file after
// file, a name, a size and the bytes; the bytes go to disk and the name of each finished file is added to the download's list.
// A file record cut in two is kept until the next piece comes.
#include <string.h>
#include "bs_string_raw.h"
#include "bst_array_push.h"
#include "game_memory.h"
#include "types/BSSystemFileStorage.h"
#include "types/_nested.h"

namespace {

// The file being written; made by sub_1405ff540, 0x160 bytes. src: SHAPE
struct DownloadFile : BSSystemFileStorage {
    char pathBuffer[0x108];             // 38 the room of the path below
    char* path;                         // 140 src: GUESS (confidence: medium) (printed name of the file; a BSString with fixed room)
    unsigned int pathLengths;           // 148
    unsigned char _pad_14C[0x4];
    unsigned long long size;            // 150 src: GUESS (confidence: high) (compared with the bytes written so far)
    unsigned long long written;         // 158 src: GUESS (confidence: high)
};
static_assert(sizeof(DownloadFile) == 0x160, "DownloadFile layout");

// The id of a Bethesda.net content. src: GUESS (confidence: medium) (as in middleware/bethesdanet/sub_1412cb050.cpp)
struct ContentId {
    unsigned int kind;                  // 00
    unsigned int version;               // 04
    BSStringRaw text;                   // 08
    BSStringRaw key;                    // 18
};
static_assert(sizeof(ContentId) == 0x28, "ContentId layout");

// A download in the table of running downloads (sub_1405fef20). src: SHAPE
struct Struct_1405ff9e0_download {
    unsigned char _pad_0[0x58];
    int status;                         // 58 src: GUESS (confidence: medium) (3: refused or not created, 4: writing failed)
    bool headerRead;                    // 5C src: GUESS (confidence: high)
    unsigned char _pad_5D[0x1];
    unsigned short version;                     // 5E src: GUESS (confidence: low) (the last field of the header)
    const char* pending;                        // 60 src: GUESS (confidence: high) (the start of a cut file record, sub_1405ff910 keeps it)
    unsigned long long pendingSize;             // 68
    clib::BSTArray<clib::BSFixedString> files;  // 70 src: GUESS (confidence: medium) (the paths of the finished files, given to the callback)
    DownloadFile* file;                         // 88
    ContentId content;                          // 90
};
static_assert(sizeof(Struct_1405ff9e0_download) == 0xB8, "download layout");

}  // namespace

extern "C" DownloadFile* BSPlatform_BSFileStreamRequest_Make(const char* name, unsigned long long size);  // 1405ff540: opens a file of the download for writing
extern "C" void BSString_Assign_ff910(Struct_1405ff9e0_download* self, const char* data, unsigned long long size);  // 1405ff910: keeps a cut record
extern "C" bool ReadPrefixedBSStringFromBuffer(BSStringRaw* text, const char** cursor, unsigned long long* remaining);  // 1405fe9c0: reads a string with a 16-bit length
extern "C" void BSSystemFileStorage_dtor_c32f0(BSSystemFileStorage* self);  // 140ec32f0: BSSystemFileStorage::~BSSystemFileStorage
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c: operator delete
extern "C" clib::BSFixedString* BSFixedString_ctor_b0f90(clib::BSFixedString* self, const char* text);  // 140eb0f90: BSFixedString(const char*)
extern "C" void MemoryManager_AutoScrapBuffer_ctor(char** buffer, unsigned long long size, unsigned long long alignment);  // 140cddf40: a buffer on the scrap heap
extern "C" void MemoryManager_AutoScrapBuffer_dtor(char** buffer);  // 140cddfd0: frees it
extern "C" const char* BSPlatform_ContentId_GetText(const ContentId* self);  // 14125b070: the id's text
extern "C" ContentId* BSPlatform_ContentId_ContentId_FromPath(ContentId* self, const char* text);  // 14125ac30: ContentId(const char*)
extern "C" void BSPlatform_ContentId_dtor(ContentId* self);  // 14125ad10: ~ContentId
extern "C" bool sub_140604670(ContentId* content, void* filter);  // src: GUESS (confidence: low) (whether the content is in the platform's table of known content)
extern "C" const char* GetCreationClubTitle(const char* name);  // 140604300: src: GUESS (confidence: low) (the table entry whose name starts the given name)

namespace {

const unsigned long long kMagicBytes = 4;  // src: GUESS (confidence: low)
const unsigned long long kSkippedBytes = 2;  // src: GUESS (confidence: low)
const int kRefused = 3;
const int kWriteFailed = 4;

struct ScrapBuffer {
    char* data;
    __forceinline ScrapBuffer(unsigned long long size, unsigned long long alignment) { MemoryManager_AutoScrapBuffer_ctor(&data, size, alignment); }
    __forceinline ~ScrapBuffer() { MemoryManager_AutoScrapBuffer_dtor(&data); }
};

struct TempContentId : ContentId {
    __forceinline explicit TempContentId(const char* text) { BSPlatform_ContentId_ContentId_FromPath(this, text); }
    __forceinline ~TempContentId() { BSPlatform_ContentId_dtor(this); }
};

// The piece being read and what is left of a cut record.
struct Reader {
    const char* cursor;
    unsigned long long remaining;

    __forceinline bool Skip(unsigned long long count) {
        if (remaining < count)
            return false;
        remaining -= count;
        cursor += count;
        return true;
    }

    // count bytes: first the rest of the kept record, then the new piece.
    __forceinline void ReadSplit(void* target, unsigned long long count, const char*& rest, unsigned long long& restSize) {
        if (restSize) {
            if (count <= restSize) {
                memcpy(target, rest, count);
                rest += count;
                restSize -= count;
                return;
            }
            const unsigned long long missing = count - restSize;  // src: GUESS (high)
            char* const tail = (char*)target + restSize;  // src: GUESS (high)
            memcpy(target, rest, restSize);
            rest += restSize;
            restSize = 0;
            if (remaining >= missing) {
                memcpy(tail, cursor, missing);
                remaining -= missing;
                cursor += missing;
            }
            return;
        }
        if (remaining >= count) {
            memcpy(target, cursor, count);
            remaining -= count;
            cursor += count;
        }
    }
};

__forceinline const char* OrEmpty(const char* text) { return text ? text : ""; }

__forceinline void CloseFile(Struct_1405ff9e0_download* self) {
    if (DownloadFile* file = self->file) {
        if (file->path)
            file->path = nullptr;
        BSSystemFileStorage_dtor_c32f0(file);
        operator_delete_sized(file, sizeof(DownloadFile));
    }
    self->file = nullptr;
}

__forceinline void AddFinished(clib::BSTArray<clib::BSFixedString>& files, const char* path) {
    unsigned int index;  // src: GUESS (high)
    {
        bstarray::AllocatorFunctor functor(vtbl_1417e16e8, &files);
        index = BSTArrayBase_AddUninitialized(&files.size, &functor, files.capacity, sizeof(clib::BSFixedString));
    }
    if (index != bstarray::kNoMemory)
        BSFixedString_ctor_b0f90(&files.items[index], path);
}

// The next file record, whose start was kept from the last piece.
__forceinline void ContinueRecord(Struct_1405ff9e0_download* self, Reader& reader) {
    const char* rest = self->pending;  // src: GUESS (high)
    unsigned long long restSize = self->pendingSize;  // src: GUESS (high)
    unsigned short nameLength = 0;  // src: GUESS (high)
    reader.ReadSplit(&nameLength, sizeof(nameLength), rest, restSize);
    ScrapBuffer name((unsigned int)nameLength + 1, 8);  // src: GUESS (high)
    reader.ReadSplit(name.data, nameLength, rest, restSize);
    unsigned long long size = 0;  // src: GUESS (high)
    reader.ReadSplit(&size, sizeof(size), rest, restSize);
    game::Free((void*)self->pending);
    self->pending = nullptr;
    self->pendingSize = 0;
    self->file = BSPlatform_BSFileStreamRequest_Make(name.data, size);
}

// The next file record. Returns false when the download ends here.
__forceinline bool ReadRecord(Struct_1405ff9e0_download* self, Reader& reader) {
    const char* const start = reader.cursor;  // src: GUESS (high)
    const unsigned long long startSize = reader.remaining;  // src: GUESS (high)
    BSStringRaw name;  // src: GUESS (high)
    name.data = nullptr;
    name.length = 0;
    name.capacity = 0;
    if (!ReadPrefixedBSStringFromBuffer(&name, &reader.cursor, &reader.remaining)) {
        BSString_Assign_ff910(self, start, startSize);
        name.Free();
        return false;
    }
    unsigned long long size = 0;  // src: GUESS (high)
    const bool haveSize = reader.remaining >= sizeof(size);  // src: GUESS (high)
    if (haveSize) {
        memcpy(&size, reader.cursor, sizeof(size));
        reader.remaining -= sizeof(size);
        reader.cursor += sizeof(size);
    }
    if (!haveSize) {
        BSString_Assign_ff910(self, start, startSize);
        name.Free();
        return false;
    }
    if (size) {
        const char* const slash = strchr(OrEmpty(name.data), '\\');  // src: GUESS (high)
        const char* const fileName = slash ? slash + 1 : OrEmpty(name.data);  // src: GUESS (high)
        bool allowed;  // src: GUESS (high)
        {
            TempContentId content(BSPlatform_ContentId_GetText(&self->content));  // src: GUESS (high)
            allowed = sub_140604670(&content, nullptr) || !GetCreationClubTitle(fileName);
        }
        if (!allowed) {
            self->status = kRefused;
            name.Free();
            return false;
        }
        self->file = BSPlatform_BSFileStreamRequest_Make(OrEmpty(name.data), size);
        if (!self->file) {
            self->status = kRefused;
            name.Free();
            return false;
        }
    }
    name.Free();
    return true;
}

}  // namespace

extern "C" void sub_1405ff9e0(Struct_1405ff9e0_download* self /* src: GUESS (high) */, const char* data /* src: GUESS (high) */, unsigned long long size /* src: GUESS (high) */) {
    Reader reader = {data, size};  // src: GUESS (high)
    if (!reader.remaining)
        return;
    while (reader.cursor) {
        if (!self->headerRead) {
            if (reader.Skip(kMagicBytes) && reader.Skip(kSkippedBytes) && reader.remaining >= sizeof(self->version)) {
                memcpy(&self->version, reader.cursor, sizeof(self->version));
                reader.remaining -= sizeof(self->version);
                reader.cursor += sizeof(self->version);
            }
            self->headerRead = true;
        }
        DownloadFile* file = self->file;  // src: GUESS (high)
        if (file) {
            unsigned long long count = file->size - file->written;  // src: GUESS (high)
            if (count) {
                if (count > reader.remaining)
                    count = reader.remaining;
                if (file->Write(count, reader.cursor) != 0) {
                    CloseFile(self);
                    self->status = kWriteFailed;
                    return;
                }
                file->written += count;
                reader.cursor += count;
                reader.remaining -= count;
            }
            file = self->file;
            if (file->size == file->written) {
                AddFinished(self->files, OrEmpty(file->path));
                CloseFile(self);
                file = nullptr;
            }
        }
        if (!file) {
            if (!reader.remaining)
                return;
            if (self->pending)
                ContinueRecord(self, reader);
            else if (!ReadRecord(self, reader))
                return;
        }
        if (!reader.remaining)
            return;
    }
}
