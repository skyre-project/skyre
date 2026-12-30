// name: UISaveLoadManager::PopulateEntryList  // src: GUESS (confidence: medium) (empties the movie's list and adds the save entries of the current part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14098fb90: guarded per-entry update loop over a1's child list; else-path forwards to sub_140991670.
#include "types/Struct_14098f170.h"
#include "types/UISaveLoadManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14098fb90_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098fb90_result {
    unsigned char _pad_0[0x10];
    unsigned int saveCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14098fb90_result) == 0x18, "Struct_14098fb90_result layout");
}

namespace {
// Struct_14098fb90_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098fb90_v6 {
    unsigned char _pad_0[0x10];
    unsigned int saveCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14098fb90_v6) == 0x18, "Struct_14098fb90_v6 layout");
}

namespace {
struct Out8 {
    long long a;
    int b;
    long long c;
};
}

extern "C" char* DAT_143223e60;
extern "C" char* BGSSaveLoadManager_GetSaveFileList(char* a);  // 1406239f0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" long long SendSaveLoadBatchCompleteEvent(Struct_14098f170* a, bool b, unsigned c, unsigned d);  // 140991670

extern "C" long long sub_14098fb90(UISaveLoadManager* self, Struct_14098f170* movieObject /* src: GUESS (medium) */) {
    if (movieObject->movieView && (self->entryList.type & 0x8f) == 7 && self->batchSize) {
        GFxValue_ObjectInterface_RemoveElements(self->entryList.objectInterface, (char*)self->entryList.value, 0u, -1);
        unsigned index = 0;
        Struct_14098fb90_result* result = (Struct_14098fb90_result*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
        if (result->saveCount) {
            do {
                Out8 s;
                s.a = 0;
                s.b = 0;
                (*(void (**)(void*, void*, int, int, int))(*(char**)movieObject->movieView + 0x68))(movieObject->movieView, &s, 0, 0, 0);
                GFxValue_ObjectInterface_PushBack((void**)self->entryList.objectInterface, (char*)self->entryList.value, &s);
                if (s.b & 0x40)
                    GFxValue_ObjectInterface_ObjectRelease((void*)s.a, (char*)&s, (int*)s.c);
                ++index;
                result = (Struct_14098fb90_result*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
            } while (index < result->saveCount);
        }
        *(unsigned char*)&self->loadingSaves = 1;
        return (long long)result;
    } else {
        Struct_14098fb90_v6* saveLoadData = (Struct_14098fb90_v6*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
        return SendSaveLoadBatchCompleteEvent(movieObject, true, *(unsigned int*)&self->nextSaveIndex, saveLoadData->saveCount);
    }
}
