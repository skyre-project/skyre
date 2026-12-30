// name: ModManagerMenu_ReportDetailsError  // src: GUESS (confidence: medium) (makes the error text of the details page and shows it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405b49f0: builds a details-page error string and reports it through the UI/log subsystem.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct BSStr {
    const char* data;
    int len;
};
struct Rec {
    void* a;
    unsigned b;
    unsigned pad;
    void* c;
};

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void GFxMovieView_CreateString(void* self, void* out, const char* s);  // 14116f100

extern "C" void* DAT_1432111a8;
extern "C" void* DAT_1432111b0;
extern "C" char* DAT_1432111c0;
extern "C" unsigned int DAT_1432111b8;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1418f49d0[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_1405b49f0(char* src /* src: GUESS (medium) */) {
    Rec rec;
    unsigned valueType;
    struct {
        BSStr a;
        unsigned b;
    } v4_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
    BSStr& text = v4_s.a;
    rec.a = 0;
    rec.b = 0;
    text.data = 0;
    text.len = 0;
    BSString_Set_0d710(&text, src, 0);
    const char* data = str_Empty_19;
    const char* textData = text.data;
    if (text.data)
        data = text.data;
    GFxMovieView_CreateString(g_pMovieView, &rec, data);
    GFxValue_ObjectInterface_Invoke((void**)g_ModManagerMenu_Call_pGFxVal, g_ModManagerMenu_Call_ptr, 0,
                                    "ShowDetailsPageError", (char*)&rec, 1,
                                    (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
    if (textData) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate((void*)textData, 0);
    }
    valueType = rec.b;
    long long result = valueType >> 6;
    if (valueType & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease(rec.a, (char*)&rec, (int*)rec.c);
        return result;
    }
    return result;
}
