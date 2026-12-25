// name: ContentList::GetNames  // src: GUESS (confidence: low) (waits for the operation, then adds the names of the list to an array)
// Waits until the list is there and adds its texts to `names`. Returns the result of the operation; 0 is success.
#include "bs_bnet_wait.h"

struct NameNode;
struct NameArray;
struct ContentList {
    char unk00[0x18];                   // 00
    unsigned long long operation;       // 18  -1: none
    unsigned result;                    // 20
    unsigned pad24;                     // 24
    NameNode* names;                    // 28
};
static_assert(sizeof(ContentList) == 0x30, "ContentList layout");
extern "C" void NameList_Add(const char* name, NameNode** list);  // 1412cdfa0: adds a name
extern "C" void BSPlatform_NameList_CopyTo(const NameNode* list, NameArray* names);  // 1412ceba0: copies the names

extern "C" unsigned sub_1412cc2c0(ContentList* self, NameArray* names) {
    unsigned result = 0;
    if (self->operation != ~0ull)
        result = BSPlatform_BSAsyncRequestMap_Wait(self->operation);
    if (result == 0) {
        if (!self->names)
            NameList_Add("NONE", &self->names);
        result = self->result;
    }
    if (result == 0 && self->names)
        BSPlatform_NameList_CopyTo(self->names, names);
    return result;
}
