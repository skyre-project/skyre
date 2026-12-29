// name: GFxSprite::GetMember_FromInterface  // src: GUESS (confidence: medium) (takes 0x98 off this and calls GFxSprite::GetMember)
// sub_140d61aa0: thunk, forwards to sub_140d61380(this-0x98, a2, 0, a3, a4)
extern "C" bool GFxSprite_GetMember(void* pcharacter, long long a2, int a3, void* a4, void* a5);  // 140d61380

extern "C" bool sub_140d61aa0(char* a1, long long a2, void* a3, void* pval) {
    return GFxSprite_GetMember(a1 - 0x98, a2, 0, a3, pval);
}
