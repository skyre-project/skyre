// name: GFxSprite::GetMember_FromInterface  // src: GUESS (confidence: medium) (takes 0x98 off this and calls GFxSprite::GetMember)
// sub_140d61aa0: thunk, forwards to sub_140d61380(this-0x98, a2, 0, a3, a4)
extern "C" bool GFxSprite_GetMember(void* pcharacter, long long environment, int globalScope, void* memberName, void* resultSlot);  // 140d61380

extern "C" bool sub_140d61aa0(char* objectInterface /* src: GUESS (medium) */, long long environment /* src: GUESS (medium) */, void* memberName /* src: GUESS (medium) */, void* pval) {
    return GFxSprite_GetMember(objectInterface - 0x98, environment, 0, memberName, pval);
}
