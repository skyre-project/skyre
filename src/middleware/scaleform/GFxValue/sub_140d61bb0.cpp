// name: GFxSprite::GetMember_FromInterface_WithoutEnvironment  // src: GUESS (confidence: medium) (takes 0x98 off this and calls GFxSprite::GetMember without an environment)
// sub_140d61bb0: thunk, adjusts rcx by -0x98, zeroes edx, forwards to sub_140d61380
extern "C" bool GFxSprite_GetMember(char* pcharacter, int environment, __int64 globalScope, __int64 memberName, __int64 resultSlot);  // 140d61380

extern "C" bool sub_140d61bb0(char* objectInterface /* src: GUESS (medium) */, __int64 globalScope /* src: GUESS (medium) */, __int64 memberName /* src: GUESS (medium) */, __int64 pval) {
    return GFxSprite_GetMember(objectInterface - 0x98, 0, globalScope, memberName, pval);
}
