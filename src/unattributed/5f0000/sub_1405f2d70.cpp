// name: InitStringPairRecord  // src: GUESS (confidence: low) (zeroes fields, stores id and value, sets two string slots via sub_14010d710, returns self)
// Initialises a two-string record: dword id at +0, string slots at +0x8 and +0x38, returns self.
#include <windows.h>

namespace {
// Struct_1405f2d70_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405f2d70_rec {
    int entryId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* primaryText;                        // 08  src: GUESS (low)
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    int unk18;  // 18
    unsigned char _pad_1C[0xC];
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
    void* secondaryText;                        // 38  src: GUESS (low)
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1405f2d70_rec) == 0x48, "Struct_1405f2d70_rec layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710

extern "C" void* sub_1405f2d70(Struct_1405f2d70_rec* self, int id /* src: GUESS (medium) */, const char* firstStr /* src: GUESS (medium) */, int value /* src: GUESS (low) */, const char* secondStr /* src: GUESS (medium) */) {
    Struct_1405f2d70_rec* rec = self;  // src: GUESS (medium)
    try {
        rec->entryId = id;
        rec->primaryText = 0;
        rec->unk10 = 0;
        BSString_Set_0d710(&rec->primaryText, firstStr, 0);
        rec->unk18 = value;
        rec->unk28 = 0;
        rec->unk30 = 0;
        rec->secondaryText = 0;
        rec->unk40 = 0;
        BSString_Set_0d710(&rec->secondaryText, secondStr, 0);
    } catch (...) {
        throw;
    }
    return self;
}
