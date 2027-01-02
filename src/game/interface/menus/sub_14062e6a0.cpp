// name: BSTCreateFactoryManager<BSFixedString,IUIMessageData,16>::Create  // src: GUESS (confidence: medium) (the static table of 16 creators of IUIMessageData, looked up by name; calls Create of the entry; callers fill the result as BSUIMessageData, HUDData and so on)
// sub_14062e6a0 -- look `*key` up in a function-local-static registry (chained 0x18-byte entries
// {key, obj, next}; object at DAT_1431dff88 zero-init'ed with sentinel DAT_14207e584; guard
// DAT_1431e0128) and return obj->vfunc[1](obj), or 0 when absent.
#include "types/IBSTCreator.h"
#include "types/AutoRegisterCreator.h"
#include "types/IUIMessageData.h"
#include "hash_map.h"
#include "creator_create.h"
#include "global_names.h"  // global names
#include "creator_managers.h"


extern "C" {
int atexit(void(__cdecl*)(void));
void* memset(void*, int, unsigned long long);
void dtor_14174a6d0(void);
void BSCRC32_CRC_8Bytes(unsigned*, unsigned long long);
}
extern "C" IUIMessageData* sub_14062e6a0(unsigned long long* key /* src: GUESS (medium) */) {
    return creator_managers::Make<creator_managers::UIMessageData, IUIMessageData>(*(const hash_map::StringKey*)key);
}
