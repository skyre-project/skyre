// name: ScriptNode::ProcessChildren  // src: GUESS (confidence: low) (walks an 0x18-stride entry array, calls a per-child handler at +8 and stops on first failure)
// sub_1409aed60: validates a1 against a3 via two checks, then walks a1's 0x18-byte entry array calling sub_1409adfc0 on each non-null entry until one fails.
// sub_1409cf9b0 = SkyrimScript_WriteNumericIDRecord, sub_1409b0ce0 = BSStream::WriteUInt32 (called through a cast, so its result is read).
#include "types/SkyrimScript__SaveFileHandleReaderWriter.h"
#include "types/SkyrimScript__Internal__CallbackList.h"
#include "types/SaveStorageWrapper.h"
struct BSStorage;
struct SkyrimScript__Internal__CallbackList;

namespace {
// Struct_1409aed60_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409aed60_cur {
    unsigned char _pad_0[0x8];
    char* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409aed60_cur) == 0x18, "Struct_1409aed60_cur layout");
}

namespace {
// Struct_1409aed60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409aed60_self {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x10];
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x14];
    void* entries;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1409aed60_self) == 0x50, "Struct_1409aed60_self layout");
}
extern "C" bool GameScript_WriteFormIDToSave(BSStorage* self, unsigned int v);  // 1409cf9b0
extern "C" int BSStream_WriteUInt32(void* self, unsigned int value);  // 1409b0ce0
extern "C" bool SkyrimScript_Internal_CallbackList_Load(SkyrimScript__Internal__CallbackList* a, void* b, void* c);  // 1409adfc0

extern "C" bool sub_1409aed60(Struct_1409aed60_self* self /* src: GUESS (medium) */, SkyrimScript__SaveFileHandleReaderWriter* other /* src: GUESS (low) */, SaveStorageWrapper* ctx /* src: GUESS (low) */) {
    if (!GameScript_WriteFormIDToSave(ctx, self->unk18))
        return 0;
    unsigned checkResult = BSStream_WriteUInt32(ctx, self->unk2C - self->unk30);  // src: GUESS (medium)
    if (checkResult)
        return 0;
    char* entries = (char*)self->entries;  // src: GUESS (medium)
    int keepGoing = (int)checkResult + 1;  // src: GUESS (low)
    bool allPassed = true;  // src: GUESS (medium)
    char* entriesEnd = 0;  // src: GUESS (medium)
    Struct_1409aed60_cur* cur = 0;  // src: GUESS (medium)
    char* limit = 0;  // src: GUESS (medium)
    if (entries) {
        bool found = false;  // src: GUESS (medium)
        cur = (Struct_1409aed60_cur*)entries;
        limit = entries + 0x18ULL * self->unk2C;
        do {
            if ((char*)cur >= limit)
                break;
            if (cur->unk10)
                found = true;
            else
                ++cur;
        } while (!found);
        entriesEnd = entries + 0x18ULL * self->unk2C;
    }
    while ((char*)cur != entriesEnd) {
        if (keepGoing != 1)
            break;
        SkyrimScript__Internal__CallbackList* child;  // src: GUESS (medium)
        allPassed = allPassed && (child = (SkyrimScript__Internal__CallbackList*)cur->unk08) != 0 && SkyrimScript_Internal_CallbackList_Load(child, other, ctx);  // src: GUESS (low)
        keepGoing = allPassed;
        do
            ++cur;
        while ((char*)cur < limit && !cur->unk10);
    }
    return allPassed;  // src: GUESS (low)
}
