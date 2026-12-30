// name: BSPlatform::SyncStateRecords  // src: GUESS (confidence: low) (copies state+0xd0 record twice, checks via global manager, merges, then destroys temporaries; always)
// sub_14064a400: conditional copy/compare/merge of a2+0xd0 state into two temporaries, then releases them; always returns 1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14064a400_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064a400_state {
    unsigned char _pad_0[0x98];
    unsigned char version[0x38];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentId[0x34];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk104;               // 104
    unsigned char unk105;               // 105
    unsigned char _pad_106[0x192];
    unsigned long long unk298;  // 298
};
static_assert(sizeof(Struct_14064a400_state) == 0x2A0, "Struct_14064a400_state layout");
}

struct Rec;

extern "C" char DAT_143210eb0[];
extern "C" char DAT_1421a36f8[];
extern "C" void* DAT_143210EB0;
extern "C" void* DAT_1421A36F8;

extern "C" unsigned char InstalledContent_HasEntry(void* mgr, void* a);  // 1406081b0
extern "C" int* GetInstalledContentVersion(void* mgr, void* a, void* b);  // 140a68d70
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" unsigned char sub_140ce82f0(void* a, void* b);

extern "C" char sub_14064a400(char* a1 /* src: GUESS (low) — unused by the body */, Struct_14064a400_state* state /* src: GUESS (medium) */) {
    (void)a1;
    unsigned char flag;  // src: GUESS (medium) — selects which byte at +0x104/+0x105 is tested
    try {
        if (state->unk298)
            flag = state->unk105;
        else
            flag = state->unk104;
        if (flag) {
            char recA[40];  // src: GUESS (low) — first temporary copy of state+0xd0
            char recB[24];  // src: GUESS (low) — temporary copy of state+0x98
            char recC[48];  // src: GUESS (low) — second temporary copy of state+0xd0
            BSPlatform_ContentId_ContentId_Copy(recA, &state->contentId);
            if (InstalledContent_HasEntry(DAT_143210EB0, recA)) {
                BSPlatform_ContentId_ContentId_Copy(recC, &state->contentId);
                GetInstalledContentVersion(DAT_1421A36F8, recA, recC);
                Rec_ctor_e7ac0(recB, &state->version);
                sub_140ce82f0(recA, recB);
                FreeBlockAndNull_Member08(recB);
                FreeBlockAndNull_Member08(recA);
            }
        }
    } catch (...) {
        throw;
    }
    return 1;
}
