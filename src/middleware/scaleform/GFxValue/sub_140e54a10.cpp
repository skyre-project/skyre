// name: GASStyleSheetProto::GetStyleNames  // src: GUESS (confidence: medium) (checks for a "StyleSheet" this, builds an array of every style name, puts '.' before class selectors)
// sub_140e54a10: the ActionScript StyleSheet.getStyleNames native: makes a new Array, walks the style table of the sheet,
// pushes each name as a string ('.' in front of class styles) and returns the array as the call result.
#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e54a10_fnCall: the native call record (GASFnCall); src: SHAPE (unk<offset>)
struct Struct_140e54a10_fnCall {
    unsigned char _pad_0[0x8];
    void* result;                       // 08  // src: GUESS (confidence: high) (SetAsObject target)
    char* thisPtr;                      // 10  // src: GUESS (confidence: high) (object interface, object starts 0x20 before)
    unsigned char _pad_18[0x18];
    char* env;  // 30  // src: GUESS (confidence: high) (OperatorNew environment)
};
static_assert(sizeof(Struct_140e54a10_fnCall) == 0x38, "Struct_140e54a10_fnCall layout");
static_assert(offsetof(Struct_140e54a10_fnCall, env) == 0x30, "env");

// Struct_140e54a10_env: src: SHAPE
struct Struct_140e54a10_env {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  // src: GUESS (confidence: medium) (holds the class names and the string manager)
};
static_assert(sizeof(Struct_140e54a10_env) == 0xF8, "Struct_140e54a10_env layout");

// Struct_140e54a10_globals: src: SHAPE
struct Struct_140e54a10_globals {
    unsigned char _pad_0[0x20];
    unsigned char arrayClassName[0x8];  // 20  // src: GUESS (confidence: medium) (name passed to OperatorNew)
    unsigned char _pad_28[0x4D0];
    void* stringManager;  // 4F8 // src: GUESS (confidence: medium) (makes the GASString nodes)
    unsigned char _pad_500[0x50];
    char* package;  // 550 // src: GUESS (confidence: low) (second argument of OperatorNew)
};
static_assert(sizeof(Struct_140e54a10_globals) == 0x558, "Struct_140e54a10_globals layout");
static_assert(offsetof(Struct_140e54a10_globals, stringManager) == 0x4F8, "stringManager");
static_assert(offsetof(Struct_140e54a10_globals, package) == 0x550, "package");

// Struct_140e54a10_styleEntry: one slot of the style hash; src: SHAPE
struct Struct_140e54a10_styleEntry {
    long long next;                     // 00  -2 = empty slot
    int type;                           // 08  1 = class selector  // src: GUESS (confidence: medium) (a '.' is put in front)
    unsigned char _pad_c[0x4];
    unsigned long long name;  // 10  GString
    unsigned char _pad_18[0x10];
};
static_assert(sizeof(Struct_140e54a10_styleEntry) == 0x28, "Struct_140e54a10_styleEntry layout");

// Struct_140e54a10_styleTable: src: SHAPE
struct Struct_140e54a10_styleTable {
    unsigned long long entryCount;           // 00
    unsigned long long sizeMask;             // 08
    Struct_140e54a10_styleEntry entries[1];  // 10
};
static_assert(offsetof(Struct_140e54a10_styleTable, entries) == 0x10, "entries");

// Struct_140e54a10_stringData: GString heap data; src: SHAPE
struct Struct_140e54a10_stringData {
    unsigned long long size;            // 00  top bit is a flag
    volatile long refCount;             // 08
    char chars[4];                      // 0C
};
static_assert(offsetof(Struct_140e54a10_stringData, chars) == 0xC, "chars");

// Struct_140e54a10_stringNode: GASString node; src: SHAPE
struct Struct_140e54a10_stringNode {
    unsigned char _pad_0[0x10];
    int refCount;  // 10
};
static_assert(sizeof(Struct_140e54a10_stringNode) == 0x14, "Struct_140e54a10_stringNode layout");

// Struct_140e54a10_value: a GASValue on the stack; src: SHAPE
struct Struct_140e54a10_value {
    unsigned char type;  // 00  5 = string
    unsigned char _pad_1[0x7];
    Struct_140e54a10_stringNode* string;  // 08
};
static_assert(sizeof(Struct_140e54a10_value) == 0x10, "Struct_140e54a10_value layout");

// Struct_140e54a10_array: src: SHAPE
struct Struct_140e54a10_array {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  low 26 bits are the count
};
static_assert(sizeof(Struct_140e54a10_array) == 0x14, "Struct_140e54a10_array layout");
}

extern "C" bool GASFnCall_CheckThisPtr(void* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, const char* b, unsigned long long c, void* d);  // 140d0dd80
extern "C" Struct_140e54a10_array* GASEnvironment_OperatorNew_2c5e0(void* env, char* package, void* className, unsigned argCount, unsigned firstArg);  // 140d2c5e0
extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" Struct_140e54a10_styleTable** ReturnArgument_35490(void* styles);  // 140e35490
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" void GString_AppendChar(unsigned long long* s, unsigned int c);  // 140cfdb70
extern "C" void GString_add(unsigned long long* a, unsigned long long* b);  // 140cfd8e0
extern "C" Struct_140e54a10_stringNode* GASStringManager_CreateStringNode_0a130(void* manager, char* chars, unsigned long long length);  // 140d0a130
extern "C" void GASArrayObject_PushBack_6cd40(Struct_140e54a10_array* self, Struct_140e54a10_value* value);  // 140d6cd40
extern "C" void GASValue_dtor(Struct_140e54a10_value* value);  // 140d0be30
extern "C" void GASStringNode_ReleaseNode(Struct_140e54a10_stringNode* node);  // 140d0a7e0
extern "C" void GASValue_SetAsObject(void* value, Struct_140e54a10_array* object);  // 140d0d6d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(Struct_140e54a10_array* self);  // 140cf6c80

extern "C" const char DAT_141a2d5a0[];  // "StyleSheet"
extern "C" void* DAT_143275ae0;  // global memory heap

namespace {
__forceinline Struct_140e54a10_stringData* StringData(unsigned long long str) {
    return (Struct_140e54a10_stringData*)(str & ~3ull);
}

__forceinline unsigned long long SkipEmpty(Struct_140e54a10_styleTable* table, unsigned long long index) {
    while (index <= table->sizeMask && table->entries[index].next == -2)
        ++index;
    return index;
}
}

extern "C" void sub_140e54a10(Struct_140e54a10_fnCall* fn /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(fn, 0x1F)) {
        GASFnCall_ThisPtrError((char*)fn, str_StyleSheet, 0, nullptr);
        return;
    }
    char* sheet = fn->thisPtr ? fn->thisPtr - 0x20 : nullptr;
    if (!sheet)
        return;

    Struct_140e54a10_globals* globals = (Struct_140e54a10_globals*)((Struct_140e54a10_env*)fn->env)->globalContext;
    Struct_140e54a10_array* array = GASEnvironment_OperatorNew_2c5e0(fn->env, globals->package, globals->arrayClassName, 0, 0xFFFFFFFFu);
    Struct_140e54a10_env* env = (Struct_140e54a10_env*)fn->env;

    unsigned long long name;
    GString_ctor_fc9d0(&name);

    Struct_140e54a10_styleTable** styles = ReturnArgument_35490(sheet + 0x68);
    unsigned long long index = 0;
    if (*styles)
        index = SkipEmpty(*styles, 0);
    else
        styles = nullptr;

    for (;;) {
        ReturnArgument_35490(sheet + 0x68);
        if (!styles || !*styles || (long long)index > (long long)(*styles)->sizeMask)
            break;

        GString_Clear(&name);
        if ((*styles)->entries[index].type == 1)
            GString_AppendChar(&name, '.');
        GString_add(&name, &(*styles)->entries[index].name);

        Struct_140e54a10_stringData* data = StringData(name);
        Struct_140e54a10_globals* gc = (Struct_140e54a10_globals*)env->globalContext;
        Struct_140e54a10_stringNode* node =
            GASStringManager_CreateStringNode_0a130(gc->stringManager, data->chars, data->size & 0x7FFFFFFFFFFFFFFFull);
        ++node->refCount;
        Struct_140e54a10_value value;
        value.type = 5;
        value.string = node;
        ++node->refCount;
        GASArrayObject_PushBack_6cd40(array, &value);
        GASValue_dtor(&value);
        if (--node->refCount == 0)
            GASStringNode_ReleaseNode(node);

        Struct_140e54a10_styleTable* table = *styles;
        if ((long long)index <= (long long)table->sizeMask) {
            ++index;
            index = SkipEmpty(table, index);
        }
    }

    GASValue_SetAsObject(fn->result, array);

    Struct_140e54a10_stringData* data = StringData(name);
    if (_InterlockedExchangeAdd(&data->refCount, -1) == 1) {
        void** heapVtbl = *(void***)GMemory_pGlobalHeap;
        ((void (*)(void*, void*))heapVtbl[0x60 / 8])(GMemory_pGlobalHeap, data);
    }

    if (array) {
        unsigned int refCount = array->refCount;
        if (refCount & 0x3FFFFFF) {
            array->refCount = refCount - 1;
            GRefCountBaseGC_323_ReleaseInternal(array);
        }
    }
}
