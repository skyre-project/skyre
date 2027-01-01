// name: BSPlatform::SubmitRecordPair  // src: GUESS (confidence: low) (copies two records from this+0x98 and this+0xD0, then forwards them to sub_140647570)
// sub_140647660: build two Rec temps from this+0x98/+0xD0 and forward to sub_140647570.
#include "global_names.h"  // global names
#include "types/BSPlatform__BSUserContent.h"

struct Rec;
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" long long BuildManifestPath(void* a, void* b, void* c, long long d);  // 140647570
extern "C" void* DAT_1420b4ce8;

extern "C" long long sub_140647660(BSPlatform__BSUserContent* self /* src: GUESS (high) */, long long extraArg /* src: GUESS (low) */) throw(...) {
    int copyA[6];  // src: GUESS (low) copy of the record at +0x98
    char copyB[56];  // src: GUESS (low) copy of the record at +0xD0
    Rec_ctor_e7ac0(copyA, &self->version);
    BSPlatform_ContentId_ContentId_Copy(copyB, &self->contentId);
    return BuildManifestPath(copyB, copyA, g_pszCreations, extraArg);
}
