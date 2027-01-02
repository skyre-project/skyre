// name: ProcessGlobalObjectList  // src: GUESS (confidence: low) (walks global linked list, calls vfunc+0x380 per node, sets flag bit 1 at +0xf4)
// sub_140741d80: if DAT_143244cc8 or DAT_143244cc0 is set, walk the cc0 object list, call vfunc+0x380 on each, and apply flag 1 via sub_14104d120.
#include "types/NiAVObject.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSFadeNode;

extern "C" void* DAT_143244cc0;
extern "C" long long DAT_143244cc8;
extern "C" bool bhkWorld_EnableCollision(BSFadeNode* target, unsigned char val, unsigned char flag, char force);  // 14104d120

extern "C" void sub_140741d80() {
    if (g_RemoveFromGlobalSimpleList_ptr || g_RemoveFromGlobalSimpleList_data) {
        clib::BSSimpleList<void *>* node = (clib::BSSimpleList<void *>*)&g_RemoveFromGlobalSimpleList_data;  // src: GUESS (medium) list cursor over the object chain
        do {
            NiAVObject* object = (NiAVObject*)((*(void* (**)(void*))(*(char**)(node->item) + 0x380))((void*)node->item));  // src: GUESS (medium) object returned by vfunc+0x380
            if (object) {
                object->flags |= 1u;  // src: GUESS (low) flag word at +0xf4
                bhkWorld_EnableCollision((BSFadeNode*)object, 0, 1, 0);
            }
            node = node->next;
        } while (node);
    }
}
