// BSResource__ID: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__ID.h
#include "types/BSResource__ID.h"
#include "types/Struct_140ec9c20.h"
namespace {
// Struct_140ed3e80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ed3e80_self {
    long long unk00;                    // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140ed3e80_self) == 0x10, "Struct_140ed3e80_self layout");
}
extern "C" void BSResource_ID_GenerateFromPath(void*, const char*);
// sub_140ed4140 -- split a path into (dir hash, file hash, extension packed to 4 chars) using the lowercase table
namespace {
// Struct_140ed4140_dotPos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed4140_dotPos {
    unsigned char _pad_0[0x1];
    unsigned char extensionStart;                // 01  src: GUESS (low)
    unsigned char unk02;                // 02
    unsigned char unk03;                // 03
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_140ed4140_dotPos) == 0x8, "Struct_140ed4140_dotPos layout");
}
extern "C" long long BSResource_EntryDB_GetSingleton();
extern "C" int BSResource_ComputeMappedCRC32(void*, const char*, int, const char*);

// sub_140ed3e80  name: BSResource::ID::ID  // src: FO4_PDB (BSResource::ID::ID, exact hash of the masked bytes, unique on both sides)
// sub_140ed3e80 -- ctor: {ptr=0, int=0}; if (arg) sub_140ed4140(self, arg); return self.
Struct_140ec9c20* BSResource__ID::ID(const void* apPath /* name src: FO4_PDB */) {
    SKD_FN(140ed3e80);
    Struct_140ed3e80_self* self = (Struct_140ed3e80_self*)this;
    self->unk00 = 0;
    self->unk08 = 0;
    if (apPath)
        BSResource_ID_GenerateFromPath(self, (const char*)apPath);
    return (Struct_140ec9c20*)self;
}

// sub_140ed4140  name: BSResource::ID::GenerateFromPath  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140ed4140 -- split a path into (dir hash, file hash, extension packed to 4 chars) using the lowercase table
// static
void BSResource__ID::GenerateFromPath(unsigned* out /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */) {
    SKD_FN(140ed4140);
    int ch = *str;  // src: GUESS (high)
    const char* cursor = str;  // src: GUESS (medium)
    const Struct_140ed4140_dotPos* dotPos = (Struct_140ed4140_dotPos*)str;  // src: GUESS (high)
    const char* lastSep = str;  // src: GUESS (high)
    if (ch != 0) {
        do {
            // track the last '.' and the last path separator ('/' or '\')
            switch (ch) {
            case '.': dotPos = (Struct_140ed4140_dotPos*)cursor; break;
            case '/':
            case 0x5c: lastSep = cursor; break;
            }
            ch = cursor[1];
            cursor = cursor + 1;
        } while (ch != 0);
        if (str < cursor) {
            unsigned uifile /* name src: FO4_PDB */ = 0;  // name was: baseHash (GUESS medium)
            long long lowerTable = BSResource_EntryDB_GetSingleton();  // src: GUESS (medium)
            ch = *lastSep;
            if (ch == '\\' || ch == '/') {
                // directory part is hashed before the file name
                BSResource_ComputeMappedCRC32(out + 2, str, (int)lastSep - (int)str, (const char*)lowerTable);
                ch = lastSep[1];
                lastSep = lastSep + 1;
            }
            int segEnd = (int)cursor;  // src: GUESS (medium)
            if (ch != '.' && ch != 0) {
                if (lastSep < (const char*)dotPos) segEnd = (int)(const char*)dotPos;
                BSResource_ComputeMappedCRC32(&uifile, lastSep, segEnd - (int)lastSep, (const char*)lowerTable);
            }
            unsigned extPacked = 0;  // src: GUESS (medium)
            if (*(const char*)dotPos == '.' && (extPacked = 0, (const char*)&dotPos->extensionStart < cursor)) {
                // pack up to 4 extension chars, lowercased, little-endian
                extPacked = *(char*)((const char)dotPos->extensionStart + lowerTable);
                if ((const char*)&dotPos->unk02 < cursor) {
                    extPacked = extPacked | ((int)*(char*)((const char)dotPos->unk02 + lowerTable) << 8);
                    if ((const char*)&dotPos->unk03 < cursor) {
                        extPacked = extPacked | ((int)*(char*)((const char)dotPos->unk03 + lowerTable) << 0x10);
                        if ((const char*)&dotPos->unk04 < cursor) extPacked = extPacked | ((int)*(char*)(*(const char*)&dotPos->unk04 + lowerTable) << 0x18);
                    }
                }
            }
            out[1] = extPacked;
            out[0] = uifile;
        }
    }
}
