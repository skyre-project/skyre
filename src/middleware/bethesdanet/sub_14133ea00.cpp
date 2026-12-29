// name: bnet::HashFile  // src: GUESS (confidence: medium) (reads a file in pieces and returns its MD5 hash as a text)
// Returns the MD5 hash of a file as a text, or an empty text if the file can't be read.
#include "bnet_fixed_string.h"
#include "global_names.h"  // global names

enum HashFormat : int { kHexadecimal = 0,
                        kBase64 = 1 };
enum ReaderState : int { kOpen = 0,
                         kClosed = 1,
                         kFailed = 2 };
struct FileReader {
    ReaderState state;                  // 00
    int pad04;                          // 04
    size_t size;                        // 08
    size_t position;                    // 10
    void* file;                         // 18
};
static_assert(sizeof(FileReader) == 0x20, "FileReader layout");
struct Md5 {
    char state[0x1A0];                  // 000
    bnet::FixedString<65> text;         // 1a0
};
static_assert(offsetof(Md5, text) == 0x1A0, "Md5 layout");
using Text = bnet::FixedString<64>;
constexpr size_t kLargestPiece = 0x19000;
extern "C" FileReader* bnet_File_OpenRead(FileReader* self, const char* path);  // 141388ba0: opens a file
extern "C" size_t bnet_FileReader_Read(FileReader* self, void* buffer, size_t bytes);  // 141388d30: Read
extern "C" void File_Close(FileReader* self);  // 141388cb0: Close
extern "C" Md5* bnet_Md5_ctor(Md5* self);  // 14133df30: constructor
extern "C" void md5_process_Thunk(Md5* self, const void* bytes, size_t count);  // 14133e170: adds bytes
extern "C" void bnet_Md5_Finish(Md5* self, HashFormat format);  // 14133dff0: ends the hash and writes the text
extern "C" void bnet_Md5_dtor(Md5* self);  // 14133df90: destructor
extern "C" Text* FixedString_ctor_3e780(Text* self, const char* text);  // 14133e780: constructor from a text

// The library's new[] and delete[]: the number of items is kept in front of them.
static __forceinline char* NewBytes(size_t count) {
    size_t* block = (size_t*)g_bnet_ModDetails_dtor_pItem(count + sizeof(size_t));
    *block = count;
    char* bytes = (char*)(block + 1);
    for (char* byte = bytes; byte < bytes + count; ++byte)
        *byte = 0;
    return bytes;
}
static __forceinline void DeleteBytes(char* bytes) {
    if (bytes)
        bnet::Free((size_t*)bytes - 1);
}

extern "C" Text* sub_14133ea00(Text* result, const char* path, HashFormat format) {
    FileReader reader;
    bnet_File_OpenRead(&reader, path);
    if (reader.state == kFailed) {
        bnet::SetEmpty((bnet::Vector<char>*)result);
        bnet::ClearString(result);
    } else {
        Md5 hash;
        bnet_Md5_ctor(&hash);
        size_t pieceSize = reader.size < kLargestPiece ? reader.size : kLargestPiece;
        char* piece = NewBytes(pieceSize);
        while (size_t readBytes = bnet_FileReader_Read(&reader, piece, pieceSize))
            md5_process_Thunk(&hash, piece, readBytes);
        DeleteBytes(piece);
        bnet_Md5_Finish(&hash, format);
        FixedString_ctor_3e780(result, hash.text.Get());
        bnet_Md5_dtor(&hash);
    }
    File_Close(&reader);
    return result;
}
