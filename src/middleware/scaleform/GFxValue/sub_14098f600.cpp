// name: MainMenu_FillCharacterList  // src: GUESS (confidence: medium) (case 6 of the main-menu message handler sub_14098f170; fills the save-character list array and invokes "onFillCharacterListComplete")
// self+0x30 is a GFxValue (the list array: interface +0x30, type +0x38, value +0x40). If it holds something
// (type & 0x8f != 0): reset self+0x58 / +0x50 / +0x61, clear the array, build one entry object
// {text:"$ShowAllSave", id:4294967295.0, flags:undefined}, push it, let sub_140990f50 append one entry per character
// from the table at DAT_143223e60+0x78 (it reuses the entry / id / flags values through the context record), then
// call movie.onFillCharacterListComplete(false) through an FxResponseArgs<1>.
#include "types/Struct_14098f170.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14098f600_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098f600_self {
    unsigned char _pad_0[0x30];
    void* listInterface;                        // 30  src: GUESS (medium)
    unsigned char listType;                // 38  src: GUESS (medium)
    unsigned char _pad_39[0x7];
    char* listHandle;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned char _pad_60[0x1];
    unsigned char unk61;  // 61
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_14098f600_self) == 0x68, "Struct_14098f600_self layout");
}

extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* ifc, char* value, int* data);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* ifc, char* value, int* data);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* ifc, char* o, unsigned start, int count);  // 140cf6f40
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" char MainMenu_FillCharacterArray(void* table, void* ctx);  // 140990f50
extern "C" void FxValue_AssignAndInvokeCall(void* movie, const char* name, void* args);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" char vtbl_14196f5d8[];  // FxResponseArgs<1>
extern "C" char* DAT_143223e60;

namespace {

struct GFxValue {
    void* obj;                          // +0x00 object interface
    unsigned int type;                  // +0x08
    unsigned int pad0C;
    union {
        const char* str;
        double num;
        bool b;
        char* data;
    } val;  // +0x10

    __forceinline void Release() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val.data);
            obj = nullptr;
        }
    }
    __forceinline ~GFxValue() { Release(); }

    __forceinline void SetMember(const char* name, GFxValue* v) {
        GFxValue_ObjectInterface_SetMember((void**)obj, val.data, (void*)name, v, (type & 0x8F) == 8);
    }

    __forceinline GFxValue& operator=(const GFxValue& r) {
        Release();
        unsigned int t = r.type;
        type = t;
        val.data = r.val.data;
        if ((t >> 6) & 1) {
            obj = r.obj;
            GFxValue_ObjectInterface_ObjectAddRef(obj, (char*)this, (int*)val.data);
        }
        return *this;
    }
};
static_assert(sizeof(GFxValue) == 0x18, "GFxValue");

struct GFxValElem {  // raw storage: constructed / destroyed by the vector iterators
    void* obj;
    unsigned int type;
    unsigned int pad0C;
    const char* val;
};

struct FxResponseArgs1 {
    void* vtbl;                         // +0x00
    GFxValElem args[2];                 // +0x08
    unsigned int count;                 // +0x38

    __forceinline FxResponseArgs1() {
        vtbl = vtbl_14196f5d8;
        EHVectorConstructorIterator(args, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
    }
    __forceinline ~FxResponseArgs1() {
        CRT_EHVectorDestructorIterator(args, 0x18, 2, (void (*)(void*))GFxValue_Release);
    }
};

struct FillContext {  // record read by sub_140990f50
    void** movie;                       // +0x00
    GFxValue* entryObj;                 // +0x08
    GFxValue* idVal;                    // +0x10
    GFxValue* flagsVal;                 // +0x18
    char* self;                         // +0x20
};

}  // namespace

extern "C" void sub_14098f600(Struct_14098f600_self* self, Struct_14098f170* source /* src: GUESS (medium) */) {
    if ((self->listType & 0x8F) == 0)
        return;

    self->unk58 = 0;
    self->unk50 = 0;
    self->unk61 = 0;
    // list.dtor(): RemoveElements(0, -1)
    GFxValue_ObjectInterface_RemoveElements(self->listInterface, self->listHandle, 0, -1);

    GFxValue idVal;
    idVal.obj = nullptr;
    idVal.type = 3;
    idVal.val.num = 4294967295.0;  // DAT_1418f4c88 = 0x41EFFFFFFFE00000
    GFxValue entry;
    entry.obj = nullptr;
    entry.type = 0;
    GFxValue flags;
    flags.obj = nullptr;
    flags.type = 0;

    // movie->CreateObject(&entry, nullptr, nullptr, 0)
    void* movie = source->movieView;
    (*(void (**)(void*, GFxValue*, void*, void*, unsigned))(*(char**)movie + 0x68))(movie, &entry, nullptr, nullptr, 0);

    {
        GFxValue text;
        text.obj = nullptr;
        text.type = 4;
        text.val.str = "$ShowAllSave";
        entry.SetMember("text", &text);
    }
    entry.SetMember("id", &idVal);
    entry.SetMember("flags", &flags);

    // list.PushBack(entry)
    GFxValue_ObjectInterface_PushBack((void**)self->listInterface, self->listHandle, &entry);

    FillContext ctx;
    ctx.movie = (void**)source;
    ctx.entryObj = &entry;
    ctx.idVal = &idVal;
    ctx.flagsVal = &flags;
    ctx.self = (char*)self;
    MainMenu_FillCharacterArray(pSaveLoadManager + 0x78, &ctx);

    {
        FxResponseArgs1 resp;
        {
            GFxValue arg;
            arg.obj = nullptr;
            arg.type = 2;  // boolean
            arg.val.b = false;  // retail writes only the low byte
            resp.count = 2;
            *(GFxValue*)&resp.args[1] = arg;
        }
        FxValue_AssignAndInvokeCall(source->movieView, "onFillCharacterListComplete", &resp);
    }
}
