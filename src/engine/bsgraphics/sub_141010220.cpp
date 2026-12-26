// name: ReleaseHeldRef  // src: GUESS (confidence: medium) (calls vtbl+0x10 on holder+8 a release-style call, then nulls that slot)
// sub_141010220: if a2 non-null and a2->[+8] non-null, call vtbl[+0x10] on it, then null a2->[+8].
#include "types/BSPixelShaderState.h"
extern "C" __int64 sub_141010220(__int64 a1, BSPixelShaderState* holder /* src: GUESS (low) */) {
    __int64 callResult;  // src: GUESS (low)
    (void)a1;
    if (holder) {
        char* child = (char*)holder->d3dShader;  // src: GUESS (low)
        if (child) {
            // Virtual slot 0x10 is the release-style call; the holder slot is cleared afterwards.
            callResult = (*(__int64 (**)(char*))(*(char**)child + 0x10))(child);
            holder->d3dShader = 0;
        }
    }
    return callResult;  // src: GUESS (low)
}
