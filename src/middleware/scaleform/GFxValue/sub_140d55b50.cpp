// name: GFx_SpritePlay  // src: GUESS (confidence: medium) (ActionScript play: sets the clip's play state to 0)
// sub_140d55b50: call sub_140d606c0(); if non-null, tail-call vtbl[0x290](obj, 0), else return null.
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0

extern "C" long long sub_140d55b50(char* fnCall /* src: GUESS (medium) */) {
    long long r = GFx_SpriteGetTarget(fnCall);  // retail forwards rcx
    if (r)
        return (*(long long (**)(long long, long long))(*(char**)r + 0x290))(r, 0);
    return r;
}
