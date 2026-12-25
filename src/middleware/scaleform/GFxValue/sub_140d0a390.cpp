// name: GASStringManager::FreeStringNode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.981; declared void GASStringManager::FreeStringNode(GASStringNode *))
#include "types/GASStringNode.h"
#include "types/GASStringManager.h"
#include "types/Struct_140d09ef0.h"
#include "types/Struct_140cf4d20.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d0a390_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0a390_unk00 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d0a390_unk00) == 0x68, "Struct_140d0a390_unk00 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d0a390(GASStringManager* self, GASStringNode* pnode) {
    Struct_140d09ef0* unk00 = (Struct_140d09ef0*)pnode->pData;
    if (unk00) {
        if ((pnode->HashFlags & 0x40000000u) == 0) {
            if (pnode->Size >= 0x10u) {
                Struct_140d09ef0* obj = ((Struct_140d09ef0*)GMemory_pGlobalHeap);
                (*(void (**)(void*, void*))((Struct_140d0a390_unk00*)obj->unk00)->unk60)(obj, unk00);
            } else {
                *(char**)&unk00->unk00 = (char*)(void*)self->pFreeTextBuffers;
                *(void**)&self->pFreeTextBuffers = unk00;
            }
        }
        pnode->pData = 0;
    }
    long long result = (long long)(void*)self->pFreeStringNodes;
    *(long long*)(Struct_140cf4d20**)&pnode->pLower = result;
    *(void**)&self->pFreeStringNodes = pnode;
    return result;
}
