// name: ScriptRuleSet::Serialize  // src: GUESS (confidence: low) (walks 0x18-byte entries, writes a u32 to a stream with optional byteswap, stores status byte to stat)
// sub_1409b03c0: walk non-empty 0x18-byte entry ranges of a1 against a2 stream/state; write result byte to *a2.
#include "types/SkyrimScript__SaveFileHandleReaderWriter.h"
#include "types/Struct_140ec2310.h"
#include "types/SkyrimScript__Internal__CallbackList.h"
#include "types/BSMemStorage.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct BSStorage;
struct SkyrimScript__Internal__CallbackList;

namespace {
// Struct_1409b03c0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b03c0_cur {
    unsigned char _pad_0[0x8];
    char* rule;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_1409b03c0_cur) == 0x18, "Struct_1409b03c0_cur layout");
}

namespace {
// Struct_1409b03c0_ownerBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b03c0_ownerBytes {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x18];
    void* entriesBegin;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b03c0_ownerBytes) == 0x28, "Struct_1409b03c0_ownerBytes layout");
}

namespace {
// Struct_1409b03c0_stateBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b03c0_stateBytes {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* stream;                        // 08  src: GUESS (low)
    void* context;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b03c0_stateBytes) == 0x18, "Struct_1409b03c0_stateBytes layout");
}

namespace {
// Struct_1409b03c0_rule: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b03c0_rule {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x10];
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x14];
    void* subList;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b03c0_rule) == 0x50, "Struct_1409b03c0_rule layout");
}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00: BufferedWriter::EnsureWriteSpace
extern "C" bool GameScript_WriteFormIDToSave(BSStorage* s, unsigned int v);  // 1409cf9b0: SkyrimScript_WriteNumericIDRecord
extern "C" bool SkyrimScript_Internal_CallbackList_Load(SkyrimScript__Internal__CallbackList* a, void* b, void* c);  // 1409adfc0: ValidateEntryList
extern "C" unsigned long long sub_1409b03c0(Struct_1409b03c0_ownerBytes* owner /* src: GUESS (medium) */, Struct_1409b03c0_stateBytes* state /* src: GUESS (medium) */) {  // ScriptRuleSet::Serialize
    Struct_1409b03c0_ownerBytes* ownerBytes = owner;  // src: GUESS (medium)
    Struct_1409b03c0_stateBytes* stateBytes = state;  // src: GUESS (medium)
    char* entriesBegin = (char*)ownerBytes->entriesBegin;  // src: GUESS (medium)
    Struct_1409b03c0_cur* cur = 0;  // src: GUESS (medium)
    char* entriesEnd = 0;  // src: GUESS (medium)
    char* curEnd;  // src: GUESS (medium)
    u64 status;  // src: GUESS (medium)
    // skip leading empty entries (entry slot at +0x10 is null)
    if (entriesBegin) {
        cur = (Struct_1409b03c0_cur*)entriesBegin;
        entriesEnd = entriesBegin + 0x18ull * ownerBytes->unk04;
        char found = 0;  // src: GUESS (low)
        do {
            if ((char*)cur >= entriesEnd) break;
            if (cur->unk10)
                found = 1;
            else
                ++cur;
        } while (!found);
        curEnd = entriesBegin + 0x18ull * ownerBytes->unk04;
    } else {
        curEnd = 0;
    }
    status = 1;
    while ((char*)cur != curEnd) {
        if ((unsigned int)status != 1) return status;
        if (!stateBytes->unk00) goto fail;
        {
            Struct_1409b03c0_rule* rule = (Struct_1409b03c0_rule*)cur->rule;  // src: GUESS (medium)
            if (!rule) goto fail;
            BSMemStorage* stream = (BSMemStorage*)stateBytes->stream;  // src: GUESS (medium)
            SkyrimScript__SaveFileHandleReaderWriter* ctx = (SkyrimScript__SaveFileHandleReaderWriter*)stateBytes->context;  // src: GUESS (low)
            if (!GameScript_WriteFormIDToSave(stream, rule->unk18)) goto fail;
            unsigned int value = rule->unk2C - rule->unk30;  // src: GUESS (medium)
            // stream flag at +0xC selects big-endian output
            if (*(char*)&stream->swapBytes != 0) value = _byteswap_ulong(value);
            if (stream->useStreamBuffer && stream->streamBuffer) {
                if (BSStorage_PrepareStreamBuffer(stream, 4)) goto fail;
                Struct_140ec2310* writer = stream->streamBuffer;  // src: GUESS (medium)
                unsigned int* out = (unsigned int*)writer->head;  // src: GUESS (medium)
                *out = value;
                *(unsigned long long*)&writer->head += 4;
            } else if (((int (*)(void*, unsigned long long, unsigned int*))(*(BSMemStorage_vtbl**)stream)->Write)(stream, 4, &value)) {
                goto fail;
            }
            char* subList = (char*)rule->subList;  // src: GUESS (medium)
            Struct_1409b03c0_cur* subCur = 0;  // src: GUESS (medium)
            char* subEnd = 0;  // src: GUESS (medium)
            char allOk = 1;  // src: GUESS (medium)
            char* subCurEnd;  // src: GUESS (medium)
            if (subList) {
                char found2 = 0;  // src: GUESS (low)
                subCur = (Struct_1409b03c0_cur*)subList;
                subEnd = subList + 0x18ull * rule->unk2C;
                do {
                    if ((char*)subCur >= subEnd) break;
                    if (subCur->unk10)
                        found2 = 1;
                    else
                        ++subCur;
                } while (!found2);
                subCurEnd = subList + 0x18ull * rule->unk2C;
            } else {
                subCurEnd = 0;
            }
            int prevOk = 1;  // src: GUESS (low)
            if ((char*)subCur == subCurEnd) goto ok;
            do {
                if (prevOk != 1) break;
                {
                    SkyrimScript__Internal__CallbackList* sub;  // src: GUESS (medium)
                    allOk = allOk && (sub = (SkyrimScript__Internal__CallbackList*)subCur->rule) != 0 && SkyrimScript_Internal_CallbackList_Load(sub, ctx, stream);
                }
                prevOk = allOk;
                do
                    ++subCur;
                while ((char*)subCur < subEnd && !subCur->unk10);
            } while ((char*)subCur != subCurEnd);
            if (allOk) goto ok;
            goto fail;
        }
    ok:
        status = 1;
        goto done;
    fail:
        status = 0;
    done:
        stateBytes->unk00 = status;  // write result byte back to state
        status = (unsigned char)status;
        do
            ++cur;
        while ((char*)cur < entriesEnd && !cur->unk10);
    }
    return status;  // src: GUESS (low)
}
