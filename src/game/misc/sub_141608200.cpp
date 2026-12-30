// name: ResolveNamedObjectAtPosition  // src: GUESS (confidence: low) (sums position up the +0x30 parent chain, looks up a name via global manager, swaps result into +0xD8)
// Walks the +0x30 offset chain, calls sub_1411815b0 with the accumulated position, swaps the result into +0xD8 and calls its vtable slot 0xD0.
#include "types/UIDisplayNode.h"
#include "types/UI_Text2.h"
#include "types/DebugText.h"
#include "global_names.h"  // global names
struct DebugText;

namespace {
// Struct_141608200_nameObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141608200_nameObj {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141608200_nameObj) == 0x20, "Struct_141608200_nameObj layout");
}
extern "C" DebugText* CreateTextField_815b0(void* mgr, void* name, void* pos, void* ext);  // 1411815b0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char DAT_14369ade0[];

extern "C" void sub_141608200(UI_Text2* self) {
    if (self->textLength) {
        UIDisplayNode* node = self->button3;  // src: GUESS (medium) walks parent/child chain
        float posX = self->left;  // src: GUESS (low) accumulated x
        float posY = self->top;  // src: GUESS (low) accumulated y
        float posZ = self->right;  // src: GUESS (low) accumulated z
        float posW = self->bottom;  // src: GUESS (low) accumulated w
        float pos[4];  // src: GUESS (medium) position vector passed to the lookup
        pos[0] = posX;
        pos[1] = posY;
        pos[2] = posZ;
        pos[3] = posW;
        for (; node; node = node->parent) {
            posX = posX + node->offsetX;
            posZ = posZ + node->offsetX;
            posY = posY + node->offsetY;
            posW = posW + node->offsetY;
        }
        pos[0] = posX;
        pos[1] = posY;
        pos[2] = posZ;
        pos[3] = posW;
        Struct_141608200_nameObj* nameObj = (Struct_141608200_nameObj*)((((char*)self)[0xE0] != 0) ? ((char*)&self->upperCaseText) : ((char*)&self->text));  // src: GUESS (low) picks one of two name holders
        if (nameObj->capacity >= 0x10u)  // long strings are stored behind a pointer
            nameObj = (Struct_141608200_nameObj*)nameObj->next;
        DebugText* result = CreateTextField_815b0((*(char**)g_pGFxDrawTextManager), nameObj, pos, &self->textColor);  // src: GUESS (low) lookup result
        DebugText* oldObj = self->debugText;  // src: GUESS (medium) previously held object
        DebugText* newObj = result;  // src: GUESS (medium) new object to store
        if (oldObj)
            GRefCountNTSImpl_Release(oldObj);
        self->debugText = newObj;
        if (newObj)
            (*(void (**)(void*, void*))(*(char**)newObj + 0xD0))(newObj, &self->unkD0);
    }
}
