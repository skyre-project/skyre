// name: GFxSprite::VisitMembers  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.758, 1 matched callees agree; declared void GFxSprite::VisitMembers(GASStringContext *,GASObjectInterface::MemberVisitor *,unsigned int,GASObjectInterface const *)const)
// sub_140d675d0: if (flags & 2) call sub_140d3bdc0(this+0x90, a3, flags); then tail-call sub_140d39fd0 with a 5th stack arg.
#include "types/GFxSprite.h"

extern "C" void GFxDisplayList_VisitMembers(void* self, void* a2, unsigned int flags);  // 140d3bdc0
extern "C" char GFxASCharacter_VisitMembers(void* a1, void* a2, void* a3, unsigned int a4, void* a5);  // 140d39fd0

extern "C" char sub_140d675d0(GFxSprite* self, void* stringContext, void* pvisitor, unsigned int visitFlags) {
    if (visitFlags & 2)
        GFxDisplayList_VisitMembers(&self->unk90, pvisitor, visitFlags);
    return GFxASCharacter_VisitMembers(self, stringContext, pvisitor, visitFlags, ((char*)self - 0x98) ? (char*)self : (char*)0);
}
