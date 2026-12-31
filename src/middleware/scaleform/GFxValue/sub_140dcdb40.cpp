// name: GASSharedObjectLoader::PushArray  // src: SCALEFORM_SDK (slot 3 of GASSharedObjectLoader's vtable 141a37b88 in the GFx 3.3.94 library)
// sub_140dcdb40: creates a new GAS object, attaches it to the object on top of the stack (appends it when the stack's flag is set,
// otherwise sets it as the member named by the string the caller passes), then pushes it onto the stack.
#include "types/GString__DataDesc.h"

#include <cstddef>

extern "C" void* GASEnvironment_OperatorNew_2c5e0(void* environment, void* package, const void* className, int argumentCount, int firstArgument);  // 140d2c5e0
extern "C" unsigned char* GASValue_ctor_0bb00(unsigned char* out, void* object);  // 140d0bb00
extern "C" void GASValue_dtor(unsigned char* value);  // 140d0be30
extern "C" void GASArrayObject_PushBack_6cd40(void* array, unsigned char* value);  // 140d6cd40
extern "C" void* GASStringManager_CreateStringNode_0a130(void* table, const char* chars, unsigned long long length);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(void* object);  // 140d0a7e0
extern "C" void GArrayDataBase_Reserve_ce1f0(void* array, void* heapOwner, unsigned long long capacity);  // 140dce1f0
extern "C" unsigned char GRefCountBaseGC_323_ReleaseInternal(void* object);  // 140cf6c80

namespace {
// Struct_140dcdb40_env: the environment a stack's context points to; src: SHAPE (only the fields this function uses, unk<offset>)
struct Struct_140dcdb40_env {
    unsigned char _pad_0[0x20];
    unsigned char className[0x4D8];         // 20  lookup object; only its address is passed on  src: GUESS (medium)
    void* stringManager;                       // 4F8  table that turns a name into a key object  src: GUESS (medium)
    unsigned char _pad_500[0x50];
    void* package;  // 550  package argument of the object constructor  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcdb40_env) == 0x558, "Struct_140dcdb40_env layout");
static_assert(offsetof(Struct_140dcdb40_env, stringManager) == 0x4F8, "Struct_140dcdb40_env::unk4F8");
static_assert(offsetof(Struct_140dcdb40_env, package) == 0x550, "Struct_140dcdb40_env::unk550");

// Struct_140dcdb40_context: the context pointer kept at offset 10 of the stack; src: SHAPE (unk<offset>)
struct Struct_140dcdb40_context {
    unsigned char _pad_0[0xF0];
    Struct_140dcdb40_env* env;  // F0
};
static_assert(sizeof(Struct_140dcdb40_context) == 0xF8, "Struct_140dcdb40_context layout");

// Struct_140dcdb40_stack: the object this function is a method of; its array of objects at 20 (data, size, capacity); src: SHAPE (class not known)
struct Struct_140dcdb40_stack {
    unsigned char _pad_0[0x10];
    Struct_140dcdb40_context* context;  // 10
    unsigned char _pad_18[0x8];
    void** items;                       // 20  array data (GArray layout: data, size, capacity)
    unsigned long long count;           // 28
    unsigned long long capacity;        // 30
    unsigned char flag;                 // 38  set after the first push; src: GUESS (confidence: low) (selects append over set-by-name)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140dcdb40_stack) == 0x40, "Struct_140dcdb40_stack layout");
static_assert(offsetof(Struct_140dcdb40_stack, context) == 0x10, "Struct_140dcdb40_stack::context");
static_assert(offsetof(Struct_140dcdb40_stack, items) == 0x20, "Struct_140dcdb40_stack::items");
static_assert(offsetof(Struct_140dcdb40_stack, capacity) == 0x30, "Struct_140dcdb40_stack::capacity");
static_assert(offsetof(Struct_140dcdb40_stack, flag) == 0x38, "Struct_140dcdb40_stack::flag");

// Struct_140dcdb40_refObject: a reference-counted GAS object; src: SHAPE (refcount at 10; the count is kept in the low 26 bits)
struct Struct_140dcdb40_refObject {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (confidence: medium) (low 26 bits are the count)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dcdb40_refObject) == 0x18, "Struct_140dcdb40_refObject layout");

typedef void (*SetChildFn)(void* self, void* environment, void** key, unsigned char* value, unsigned char* created);

__forceinline void ReserveItems(Struct_140dcdb40_stack* self, unsigned long long capacity) {
    GArrayDataBase_Reserve_ce1f0(&self->items, &self->items, capacity);
}
}  // namespace

extern "C" unsigned char sub_140dcdb40(Struct_140dcdb40_stack* self /* src: GUESS (high) */,
                                       unsigned long long* nameValue /* src: GUESS (high) */) {
    void* top = self->items[self->count - 1];
    Struct_140dcdb40_env* env = self->context->env;
    void* obj = GASEnvironment_OperatorNew_2c5e0(self->context, env->package, env->className, 0, -1);

    unsigned char valueBuf[0x38];  // the GAS value built from obj; src: SHAPE (56 bytes)
    if (self->flag) {
        GASValue_ctor_0bb00(valueBuf, obj);
        GASArrayObject_PushBack_6cd40(top, valueBuf);
    } else {
        unsigned char created = 0;
        GString__DataDesc* name = (GString__DataDesc*)(*nameValue & ~3ULL);
        void* key = GASStringManager_CreateStringNode_0a130(self->context->env->stringManager, &name->Data[0], name->Size & 0x7FFFFFFFFFFFFFFFULL);
        ++((Struct_140dcdb40_refObject*)key)->refCount;
        unsigned char* subobject = (unsigned char*)top + 0x20;
        void** vtable = *(void***)subobject;
        unsigned char* value = GASValue_ctor_0bb00(valueBuf, obj);
        ((SetChildFn)vtable[3])(subobject, self->context, &key, value, &created);
        if (--((Struct_140dcdb40_refObject*)key)->refCount == 0)
            GASStringNode_ReleaseNode(key);
    }
    GASValue_dtor(valueBuf);

    self->flag = 1;
    const unsigned long long count = self->count;
    const unsigned long long capacity = self->capacity;
    const unsigned long long newCount = count + 1;
    if (newCount >= count) {
        if (newCount >= capacity)
            ReserveItems(self, newCount + (newCount >> 2));
    } else if (newCount < (capacity >> 1)) {
        ReserveItems(self, newCount);
    }
    void** items = self->items;
    self->count = newCount;
    items[newCount - 1] = obj;

    // The low byte of the last value in the register is the result.
    unsigned long long low = (unsigned long long)items;
    if (obj) {
        Struct_140dcdb40_refObject* object = (Struct_140dcdb40_refObject*)obj;
        unsigned int refs = object->refCount;
        low = refs;
        if ((refs & 0x3FFFFFFu) != 0) {
            object->refCount = refs - 1;
            return GRefCountBaseGC_323_ReleaseInternal(obj);
        }
    }
    return low;
}
