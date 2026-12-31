// name: HashFile  // src: GUESS (confidence: medium) (reads a file in pieces of up to 100 KB into a digest and returns the digest's text)
// Returns the hash of a file's contents as text; an empty text if the file can't be opened.
#include "bnet_support.h"
#include "global_names.h"  // global names

namespace {

using DigestText = bnet::FixedString<0x41>;  // 64 hexadecimal digits

struct FileReader {
    enum State : int { kFailed = 2 };
    State state;                        // 00
    size_t size;                        // 08
    size_t position;                    // 10
    void* file;                         // 18
};

struct Digest {
    char state[0x1a0];                  // 000
    DigestText text;                    // 1a0
};

constexpr size_t kMaxPiece = 100 * 1024;

}  // namespace

extern "C" void bnet_File_OpenRead(FileReader* self, const char* path);  // 141388ba0: opens the file
extern "C" size_t bnet_FileReader_Read(FileReader* self, void* buffer, size_t size);  // 141388d30: reads the next piece
extern "C" void File_Close(FileReader* self);  // 141388cb0: closes the file
extern "C" void sub_1413db3f0(Digest* self);  // starts the digest
extern "C" void sha256_process_Thunk(Digest* self, const void* data, size_t size);  // 1413db6d0: adds data
extern "C" void Hash_WriteText(Digest* self);  // 1413db5d0: finishes it and writes its text
extern "C" void sub_1413db4b0(Digest* self);  // ~Digest
extern "C" void FixedString_ctor_3e780(DigestText* self, const char* text);  // 14133e780: FixedString(const char*)

// An array from bnet's allocator keeps its length in front of the items; the items start as zero.
static __forceinline char* NewBuffer(size_t size) {
    size_t* block = (size_t*)g_bnet_ModDetails_dtor_pItem(sizeof(size_t) + size);
    *block = size;
    char* buffer = (char*)(block + 1);
    for (char* item = buffer; item < buffer + size; ++item) {
        if (item)
            *item = 0;
    }
    return buffer;
}

static __forceinline void DeleteBuffer(char* buffer) {
    if (buffer)
        bnet::Free(buffer - sizeof(size_t));
}

extern "C" DigestText* sub_14133ec40(DigestText* result, const char* path) {
    FileReader file;
    bnet_File_OpenRead(&file, path);
    if (file.state == FileReader::kFailed) {
        bnet::SetEmpty((bnet::Vector<char>*)result);
        result->length = 0;
        result->text[0] = 0;
        result->heap.last = result->heap.first;
    } else {
        Digest digest;
        sub_1413db3f0(&digest);
        size_t pieceSize = file.size > kMaxPiece ? kMaxPiece : file.size;
        char* buffer = NewBuffer(pieceSize);
        while (size_t read = bnet_FileReader_Read(&file, buffer, pieceSize))
            sha256_process_Thunk(&digest, buffer, read);
        DeleteBuffer(buffer);
        Hash_WriteText(&digest);
        FixedString_ctor_3e780(result, digest.text.Get());
        sub_1413db4b0(&digest);
    }
    File_Close(&file);
    return result;
}
