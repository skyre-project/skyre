// name: GASArrayObject::ArraySortOn  // src: GUESS (confidence: high) (the native of Array.prototype.sortOn: its `this' must be an Array, entry {"sortOn", fn} of the Array prototype's function table at 141a2c560; the log text names Array.sort)
// sub_140d68840: sortOn(fieldNames, options). The field names are a string or an array of them; the options one number
// for all fields or an array with one number per field. The array is sorted by those fields (a copy of it in a new
// Array object first). With RETURNINDEXEDARRAY (8) the result is a new array of the indices in sorted order and the
// array stays as it was; with UNIQUESORT (4) two equal elements give the result 0.
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"
#include "gfx_value_set.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d68840_names: the field names (GArray<GASString>) and a string the constructor takes a reference of; src: SHAPE
struct Struct_140d68840_names {
    gfx::ActionStringNode** data;       // 00
    size_t size;                        // 08
    size_t capacity;                    // 10
    gfx::ActionStringNode* unk18;       // 18
};
static_assert(sizeof(Struct_140d68840_names) == 0x20, "Struct_140d68840_names layout");

// Struct_140d68840_ints: GArray<int>, the options of the fields; src: SHAPE
struct Struct_140d68840_ints {
    int* data;                          // 00
    size_t size;                        // 08
    size_t capacity;                    // 10
};

// Struct_140d68840_array: GASArrayObject; src: SHAPE
struct Struct_140d68840_array {
    unsigned char _pad_00[0x68];
    void* unk68;                        // 68  the log of the sort functor
    gfx::Value** elements;              // 70
    size_t size;                        // 78
    size_t capacity;                    // 80
    unsigned char _pad_88[0xC];
    bool unk94;  // 94
};
static_assert(offsetof(Struct_140d68840_array, elements) == 0x70 && offsetof(Struct_140d68840_array, unk94) == 0x94,
              "Struct_140d68840_array layout");

// Struct_140d68840_pair: an element and its index, for RETURNINDEXEDARRAY; src: SHAPE
struct Struct_140d68840_pair {
    long long index;                    // 00
    gfx::Value* value;                  // 08
};

// Struct_140d68840_pairs: GArray of them; src: SHAPE
struct Struct_140d68840_pairs {
    Struct_140d68840_pair* data;        // 00
    size_t size;                        // 08
    size_t capacity;                    // 10
};

// Struct_140d68840_view: the elements as a plain array for the sort; src: SHAPE
struct Struct_140d68840_view {
    gfx::Value** data;                  // 00
    size_t size;                        // 08
};

// Struct_140d68840_functor: GASArraySortOnFunctor; src: SHAPE
struct Struct_140d68840_functor {
    unsigned char unk00[0x20];          // 00
    unsigned char fields[0x18];         // 20  src: SHAPE (address only: what its destructor sub_140d6b060 takes)
};
static_assert(sizeof(Struct_140d68840_functor) == 0x38, "Struct_140d68840_functor layout");

// Struct_140d68840_global: GASGlobalContext; src: SHAPE
struct Struct_140d68840_global {
    unsigned char _pad_000[0x10];
    gfx::ActionStringNode* unk10;  // 010
    unsigned char _pad_018[0x8];
    unsigned char arrayName[0x8];  // 020  src: SHAPE (address only)
    unsigned char _pad_028[0x168];
    gfx::ActionStringNode* emptyText;  // 190  src: GUESS (medium)
    unsigned char _pad_198[0x3B8];
    void* arrayConstructor;  // 550
};
static_assert(offsetof(Struct_140d68840_global, arrayName) == 0x20 && offsetof(Struct_140d68840_global, emptyText) == 0x190 &&
                  offsetof(Struct_140d68840_global, arrayConstructor) == 0x550,
              "Struct_140d68840_global layout");

using Names = Struct_140d68840_names;
using Ints = Struct_140d68840_ints;
using Array = Struct_140d68840_array;
using Functor = Struct_140d68840_functor;
using Global = Struct_140d68840_global;

constexpr unsigned kArrayObject = 7;  // GASObjectInterface::ObjectType
constexpr int kUniqueSort = 4;  // Array.UNIQUESORT
constexpr int kReturnIndexedArray = 8;  // Array.RETURNINDEXEDARRAY
constexpr unsigned kValueAllocation = 0x143;  // the statistics id of a GASValue
}  // namespace

extern "C" char* GASValue_ToObject(const gfx::Value* value, void* environment);  // 140d0e3b0: GASValue::ToObject: the object, or null
extern "C" void* GASEnvironment_OperatorNew_2c5e0(void* environment, void* constructor, void* name, unsigned argumentCount, int firstArgument);  // 140d2c5e0: makes an object
extern "C" void GASEnvironment_LogScriptError(void* environment, const char* format, ...);  // 140d2b910: logs a script error
extern "C" void GArrayDataBase_GASString_assign(Names* names, gfx::ActionStringNode** name);  // 140d6cc80: PushBack
extern "C" void GArrayDataBase_Reserve_6d3a0(Ints* array, Ints* heapOwner, size_t capacity);  // 140d6d3a0: GArray<int>::Reserve
extern "C" void GArrayDataBase_int_Reserve(Struct_140d68840_pairs* array, Struct_140d68840_pairs* heapOwner, size_t capacity);  // 140d6d4e0: Reserve
extern "C" void GArrayDataBase_Reserve_6d440(gfx::Value*** array, gfx::Value*** heapOwner, size_t capacity);  // 140d6d440: GArray<GASValue*>::Reserve
extern "C" void GArrayData_Resize_6d620(gfx::Value*** array, size_t size);  // 140d6d620: GArray<GASValue*>::Resize
extern "C" void GASArraySortOnFunctor_ctor(Functor* self, void* arrayInterface, const Names* names, const Ints* options, void* environment, void* log);  // 140d6aeb0: constructor
extern "C" Functor* GASArraySortFunctor_ctor_6adf0(Functor* self, const Functor* other);  // 140d6adf0: copy constructor
extern "C" void GArray_GASArraySortFunctor_dtor(void* fields);  // 140d6b060: destructor of the functor's fields
extern "C" int GASArraySortOnFunctor_Compare(const Functor* self, const gfx::Value* left, const gfx::Value* right);  // 140d6b8e0: compares; 0: equal
extern "C" void G_QuickSortSlicedSafe(Struct_140d68840_view* view, size_t first, size_t last, Functor* less);  // 140d6a6a0: quick sort; destroys `less'
extern "C" bool Scaleform_Alg_QuickSortSlicedSafe_pairs_GASArraySortOnFunctor(Struct_140d68840_pairs* pairs, size_t first, size_t last, Functor* functor);  // 140d6a0a0: sorts the pairs by value
extern "C" void GArrayDataCC_dtor(Names* names);  // 140d1c780: destroys the names
extern "C" void GASValue_SetAsObject(gfx::Value* value, void* object);  // 140d0d6d0: GASValue::SetAsObject

namespace {
// A GASString temporary: one reference to a text.
struct alignas(16) Text {
    gfx::ActionStringNode* node;

    __forceinline explicit Text(gfx::ActionStringNode* text) : node(text) { ++node->refCount; }
    __forceinline Text(const gfx::Value* value, void* environment) {
        constexpr int kAnyPrecision = -1;
        GASValue_ToStringImpl(value, &node, environment, kAnyPrecision, false);
    }
    __forceinline Text(const Text& other) : node(other.node) { ++node->refCount; }
    __forceinline ~Text() { gfx::ReleaseString(node); }
};

__forceinline void PushName(Names* names, const Text& name) { GArrayDataBase_GASString_assign(names, const_cast<gfx::ActionStringNode**>(&name.node)); }

__forceinline void FreeGlobal(void* block) { (*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free(GMemory_pGlobalHeap, block); }

__forceinline Global* GlobalOf(const gfx::FunctionCall* call) { return (Global*)gfx::StringsOf(call->environment)->globalContext; }

__forceinline bool IsArray(char* object) {
    if (!object)
        return false;
    void* const objectInterface = object + gfx::kInterfaceOffset;  // src: GUESS (high)
    return (*(unsigned (***)(void*))objectInterface)[2](objectInterface) == kArrayObject;
}

__forceinline void PushOption(Ints* options) {
    const size_t oldSize = options->size;  // src: GUESS (high)
    const size_t newSize = oldSize + 1;  // src: GUESS (high)
    if (newSize < oldSize) {
        if (newSize < options->capacity >> 1)
            GArrayDataBase_Reserve_6d3a0(options, options, newSize);
    } else if (newSize >= options->capacity) {
        GArrayDataBase_Reserve_6d3a0(options, options, newSize + (newSize >> 2));
    }
    options->data[newSize - 1] = 0;
    options->size = newSize;
}

__forceinline void PushElement(Array* array, gfx::Value* value) {
    const size_t oldSize = array->size;  // src: GUESS (high)
    const size_t newSize = oldSize + 1;  // src: GUESS (high)
    if (newSize < oldSize) {
        if (newSize < array->capacity >> 1)
            GArrayDataBase_Reserve_6d440(&array->elements, &array->elements, newSize);
    } else if (newSize >= array->capacity) {
        GArrayDataBase_Reserve_6d440(&array->elements, &array->elements, newSize + (newSize >> 2));
    }
    array->size = newSize;
    array->elements[newSize - 1] = value;
}

__forceinline void SetZero(const gfx::FunctionCall* call) { gfx::SetInteger(call->result, 0); }

// RETURNINDEXEDARRAY: `sorted' gets the indices of the elements in sorted order.
__forceinline void SortIndices(const gfx::FunctionCall* call, Array* self, Array* sorted, Functor* functor, int flags) {
    const long long count = (int)self->size;  // src: GUESS (high)
    Struct_140d68840_pairs pairs = {};  // src: GUESS (high)
    GArrayDataBase_int_Reserve(&pairs, &pairs, count + ((size_t)count >> 2));
    pairs.size = count;
    for (int i = 0; i < (int)self->size; ++i) {
        pairs.data[i].index = i;
        pairs.data[i].value = self->elements[i];
    }
    if (!Scaleform_Alg_QuickSortSlicedSafe_pairs_GASArraySortOnFunctor(&pairs, 0, count, functor))
        GASEnvironment_LogScriptError(call->environment, "Error at Array.sort: sorting failed, check your sort functor\n");
    if ((flags & kUniqueSort) && pairs.size > 1) {
        for (unsigned i = 1; i < pairs.size; ++i) {
            if (!GASArraySortOnFunctor_Compare(functor, pairs.data[i - 1].value, pairs.data[i].value)) {
                SetZero(call);
                GArrayData_Resize_6d620(&sorted->elements, 0);
                FreeGlobal(pairs.data);
                return;
            }
        }
    }
    for (int i = 0; i < (int)self->size; ++i) {
        alignas(16) gfx::Value index;  // src: GUESS (high)
        index.type = gfx::kInteger;
        index.integer = pairs.data[i].index;
        unsigned statId = kValueAllocation;  // src: GUESS (high)
        using AllocateFunction = void* (*)(GMemoryHeap* heap, const void* owner, size_t size, const unsigned* allocationInfo);
        void* const memory = ((AllocateFunction)(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->AllocAutoHeap_E)(GMemory_pGlobalHeap, sorted, sizeof(gfx::Value), &statId);  // src: GUESS (high)
        gfx::Value* const value = memory ? GASValue_ctor_0b700((gfx::Value*)memory, &index) : nullptr;  // src: GUESS (high)
        PushElement(sorted, value);
        GASValue_dtor(&index);
    }
    GASValue_SetAsObject(call->result, sorted);
    FreeGlobal(pairs.data);
}

// The array itself is sorted: through a copy of its elements in `sorted'.
__forceinline void SortElements(const gfx::FunctionCall* call, Array* self, Array* sorted, Functor* functor, int flags) {
    GArrayData_Resize_6d620(&sorted->elements, self->size);
    for (size_t i = 0; i < sorted->size; ++i)
        sorted->elements[i] = self->elements[i];
    if (sorted->size) {
        Struct_140d68840_view view = {sorted->elements, (unsigned)sorted->size};  // src: GUESS (high)
        const unsigned count = (unsigned)sorted->size;  // src: GUESS (high)
        Functor copy;  // src: GUESS (high)
        Functor* const first = GASArraySortFunctor_ctor_6adf0(&copy, functor);  // src: GUESS (high)
        Functor less;  // src: GUESS (high)
        G_QuickSortSlicedSafe(&view, 0, count, GASArraySortFunctor_ctor_6adf0(&less, first));
        GArray_GASArraySortFunctor_dtor(first->fields);
    }
    if ((flags & kUniqueSort) && (int)sorted->size > 1) {
        for (int i = 1; i < (int)sorted->size; ++i) {
            if (!GASArraySortOnFunctor_Compare(functor, sorted->elements[i - 1], sorted->elements[i])) {
                SetZero(call);
                return;
            }
        }
    }
    GArrayData_Resize_6d620(&self->elements, sorted->size);
    for (size_t i = 0; i < self->size; ++i)
        self->elements[i] = sorted->elements[i];
    GArrayData_Resize_6d620(&sorted->elements, 0);
    GASValue_SetAsObject(call->result, self);
}
}  // namespace

extern "C" void sub_140d68840(const gfx::FunctionCall* call /* src: GUESS (high) */) {
    if (!GASFnCall_CheckThisPtr(call, kArrayObject)) {
        GASFnCall_ThisPtrError(call, "Array", nullptr, nullptr);
        return;
    }
    Array* const self = (Array*)gfx::ObjectOfInterface(call->thisObject);  // src: GUESS (high)
    int flags = 0;  // src: GUESS (high)
    auto* const names = (Names*)gfx::AllocateObject(gfx::StringsOf(call->environment), sizeof(Names));  // src: GUESS (high)
    if (names) {
        Global* const global = GlobalOf(call);  // src: GUESS (high)
        names->data = nullptr;
        names->size = 0;
        names->capacity = 0;
        names->unk18 = global->unk10;
        ++names->unk18->refCount;
    }
    Ints options = {};  // src: GUESS (high)

    if (call->argumentCount == 0) {
        gfx::SetUndefined(call->result);
    } else {
        self->unk94 = false;
        gfx::ActionStringNode* const empty = GlobalOf(call)->emptyText;  // src: GUESS (high)
        ++empty->refCount;
        if (call->argumentCount >= 1) {
            char* const fields = GASValue_ToObject(GASFnCall_Arg(call, 0), call->environment);  // src: GUESS (high)
            if (IsArray(fields)) {
                const Array* const fieldArray = (const Array*)fields;  // src: GUESS (high)
                for (int i = 0; i < (int)fieldArray->size; ++i) {
                    const gfx::Value* const field = fieldArray->elements[i];  // src: GUESS (high)
                    PushName(names, field ? Text(field, call->environment) : Text(empty));
                }
            } else {
                PushName(names, Text(GASFnCall_Arg(call, 0), call->environment));
            }
        }
        for (int i = 0; i < (int)names->size; ++i)
            PushOption(&options);
        if (call->argumentCount >= 2) {
            char* const optionObject = GASValue_ToObject(GASFnCall_Arg(call, 1), call->environment);  // src: GUESS (high)
            if (IsArray(optionObject)) {
                const Array* const optionArray = (const Array*)optionObject;  // src: GUESS (high)
                for (int i = 0; i < (int)optionArray->size; ++i) {
                    if (i >= (int)names->size)
                        break;
                    const gfx::Value* const option = optionArray->elements[i];  // src: GUESS (high)
                    if (option)
                        options.data[i] = GASValue_ToNumber(option, call->environment);
                }
            } else {
                flags = GASValue_ToNumber(GASFnCall_Arg(call, 1), call->environment);
                for (int i = 0; i < (int)names->size; ++i)
                    options.data[i] = flags;
            }
        }

        Global* const global = GlobalOf(call);  // src: GUESS (high)
        auto* const sorted = (Array*)GASEnvironment_OperatorNew_2c5e0(call->environment, global->arrayConstructor, global->arrayName, 0, -1);  // src: GUESS (high)
        if (sorted) {
            Functor functor;  // src: GUESS (high)
            GASArraySortOnFunctor_ctor(&functor, (char*)sorted + gfx::kInterfaceOffset, names, &options, call->environment, self->unk68);
            if (flags & kReturnIndexedArray)
                SortIndices(call, self, sorted, &functor, flags);
            else
                SortElements(call, self, sorted, &functor, flags);
            GArray_GASArraySortFunctor_dtor(functor.fields);
            gfx::ReleaseCollected(sorted);
        }
        gfx::ReleaseString(empty);
    }

    FreeGlobal(options.data);
    if (names) {
        gfx::ReleaseString(names->unk18);
        GArrayDataCC_dtor(names);
        FreeGlobal(names);
    }
}
