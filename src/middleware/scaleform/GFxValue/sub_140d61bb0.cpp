// name: GFxSprite::GetMember_FromInterface_WithoutEnvironment  // src: GUESS (confidence: medium) (takes 0x98 off this and calls GFxSprite::GetMember without an environment)
// sub_140d61bb0: thunk, adjusts rcx by -0x98, zeroes edx, forwards to sub_140d61380
extern "C" bool GFxSprite_GetMember(char* pcharacter, int a2, __int64 a3, __int64 a4, __int64 a5);  // 140d61380

extern "C" bool sub_140d61bb0(char* a1, __int64 a2, __int64 a3, __int64 pval) {
    return GFxSprite_GetMember(a1 - 0x98, 0, a2, a3, pval);
}
