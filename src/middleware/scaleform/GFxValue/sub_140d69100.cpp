// name: GASArrayObject::GAS_ArraySplice  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.769, 8 matched callees agree; declared static void GASArrayObject::GAS_ArraySplice(GASFnCall const &))
// Array.splice(start, count, values...): takes values out of an array, puts others in their place, and returns a new array with the old
// values.
#include "gfx_array_object.h"
#include "gfx_gc.h"

extern "C" void GASValue_DropRefs(gfx::Value* value);  // 140d0cd70: DropRefs
extern "C" void GASValue_SetAsObject(gfx::Value* value, gfx::ArrayObject* object);  // 140d0d6d0: SetAsObject
extern "C" gfx::ArrayObject* GASEnvironment_OperatorNew_2c5e0(void* environment, void* package, const void* className, int argumentCount,
                                                              int firstArgument);  // GASEnvironment::OperatorNew
extern "C" void GASArrayObject_PushBack_6cd40(gfx::ArrayObject* self, const gfx::Value* value);  // 140d6cd40: PushBack
extern "C" void GASArrayObject_PushBack_6cdf0(gfx::ArrayObject* self);  // 140d6cdf0: the same for an empty place
extern "C" void GArrayData_Resize_6d620(gfx::ArrayData* elements, size_t size);  // 140d6d620: Resize
extern "C" void GASArrayObject_InsertEmpty(gfx::ArrayObject* self, int index, int count);  // 140d6c840: InsertEmpty
extern "C" void GASArrayObject_SetElement(gfx::ArrayObject* self, int index, const gfx::Value* value);  // 140d6d860: SetElement

namespace {
constexpr unsigned kArrayObject = 7;  // GASObjectInterface::Object_Array
struct Environment {  // GASEnvironment
    char unk00[0xF0];                   // 00
    gfx::StringContext strings;         // F0
};
struct Span {
    int start, count;
};
}  // namespace

static __forceinline int ArgumentAsInt(const gfx::FunctionCall* call, int index) {
    return GASValue_ToNumber(GASFnCall_Arg(call, index), call->environment);
}

// Which elements go out; a negative start counts from the end, and without a count it is everything from the start on.
static __forceinline Span GetRemovedSpan(const gfx::FunctionCall* call, const gfx::ArrayObject* array) {
    Span span;
    int start = ArgumentAsInt(call, 0);
    const int size = (int)array->elements.size;
    if (start < 0)
        start += size;
    if (start < 0)
        start = 0;
    span.start = start > size ? size : start;
    span.count = size - span.start;
    if (call->argumentCount >= 2) {
        const int wanted = ArgumentAsInt(call, 1);
        const int sizeNow = (int)array->elements.size;
        span.count = wanted < 0 ? 0 : wanted;
        if (span.count + span.start >= sizeNow)
            span.count = sizeNow - span.start;
    }
    return span;
}

static __forceinline gfx::ArrayObject* NewArray(void* environment) {
    constexpr size_t kGlobalObject = 0x550;
    constexpr size_t kArrayName = 0x20;
    char* context = ((Environment*)environment)->strings.globalContext;
    return GASEnvironment_OperatorNew_2c5e0(environment, *(void**)(context + kGlobalObject), context + kArrayName, 0, -1);
}

static __forceinline void RemoveElements(gfx::ArrayData* elements, Span span) {
    auto Values = [=] { return (gfx::Value**)elements->items; };
    for (long long i = span.start; i < (long long)span.start + span.count; ++i) {
        if (gfx::Value* value = Values()[i]) {
            GASValue_dtor(value);
            gfx::Free(value);
        }
    }
    for (int i = span.start + span.count; i < (int)elements->size; ++i) {
        Values()[i - span.count] = Values()[i];
        Values()[i] = nullptr;
    }
    GArrayData_Resize_6d620(elements, elements->size - span.count);
}

extern "C" void sub_140d69100(const gfx::FunctionCall* call) {
    if (!GASFnCall_CheckThisPtr(call, kArrayObject)) {
        GASFnCall_ThisPtrError(call, "Array", nullptr, nullptr);
        return;
    }
    auto* array = (gfx::ArrayObject*)gfx::ObjectOfInterface(call->thisObject);
    if (call->argumentCount == 0) {
        gfx::Value* result = call->result;
        GASValue_DropRefs(result);
        result->type = gfx::kUndefined;
        return;
    }
    array->hasOwnLength = false;
    const Span removed = GetRemovedSpan(call, array);
    gfx::ArrayObject* oldValues = NewArray(call->environment);
    if (!oldValues)
        return;
    for (long long i = removed.start; i < (long long)removed.start + removed.count; ++i) {
        if (const gfx::Value* value = ((gfx::Value**)array->elements.items)[i])
            GASArrayObject_PushBack_6cd40(oldValues, value);
        else
            GASArrayObject_PushBack_6cdf0(oldValues);
    }
    GASValue_SetAsObject(call->result, oldValues);

    if (removed.count != 0 && array->elements.size != 0)
        RemoveElements(&array->elements, removed);
    constexpr int kFirstValue = 2;  // the arguments before it are start and count
    if (call->argumentCount > kFirstValue) {
        GASArrayObject_InsertEmpty(array, removed.start, call->argumentCount - kFirstValue);
        for (int i = kFirstValue; i < call->argumentCount; ++i)
            GASArrayObject_SetElement(array, removed.start - kFirstValue + i, GASFnCall_Arg(call, i));
    }
    gfx::ReleaseCollected(oldValues);
}
