// MasterFilePathingStreamGetSize: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MasterFilePathingStreamGetSize.h
#include "types/MasterFilePathingStreamGetSize.h"
#include "global_names.h"  // global names
extern "C" int BSCRC32_GenerateCRC_e2240(unsigned* out, const char* s, int mode);
extern "C" unsigned int DAT_1431ee5c0;
// sub_1404e4700: bump counter at +8 by 4, add callee result, return true
namespace {
}
extern "C" long long BSFixedString_length(char* const* self);

// sub_1404e4610  name: MasterFilePathingStreamGetSize::GetType  // src: FO4_PDB (order: between 1404e3ef0 and 1404e4700; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 50, here 47)
__int64 MasterFilePathingStreamGetSize::GetType() {
    SKD_FN(1404e4610);
    // Lazily fills the cached size global on first call.
    unsigned int cachedSize = MasterFilePathingStreamGetSize_GetClassType_icrc;  // src: GUESS (medium)
    if (!cachedSize) {
        BSCRC32_GenerateCRC_e2240(&MasterFilePathingStreamGetSize_GetClassType_icrc, "MasterFilePathingStreamGetSize", 0);
        return MasterFilePathingStreamGetSize_GetClassType_icrc;
    }
    return cachedSize;  // src: GUESS (low)
}

// sub_1404e4700  name: MasterFilePathingStreamGetSize::DoWrite  // src: FO4_PDB (MasterFilePathingStreamGetSize::DoWrite, exact hash of the masked bytes, unique on both sides)
// sub_1404e4700: bump counter at +8 by 4, add callee result, return true
char MasterFilePathingStreamGetSize::DoWrite(char* const* arText /* name src: FO4_PDB */) {
    SKD_FN(1404e4700);
    MasterFilePathingStreamGetSize* self /* src: GUESS (medium) */ = this;
    self->streamSize += 4;  // counter at +8
    self->streamSize += (int)BSFixedString_length(arText);
    return 1;
}
