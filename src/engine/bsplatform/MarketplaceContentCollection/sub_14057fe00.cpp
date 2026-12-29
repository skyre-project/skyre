// name: MarketplaceContentCollection::SendReportReasons  // src: GUESS (confidence: low) (case 0x47 of the platform command switch sub_1405802c0; the table holds "$Abuse" and the other reasons to report a creation)
// sub_14057fe00: hands the twelve reasons for reporting user content to the platform listeners (event 0x3D): a vector
// of their codes and a vector of their names, each name as sub_14057fa00 makes it from the "$..." key.
#include "msvc_std.h"
#include "global_names.h"  // global names

namespace {
// Struct_14057fe00_reason: one entry of the table; src: SHAPE
struct Struct_14057fe00_reason {
    int code;  // 00  // src: GUESS (high)
    unsigned char _pad_04[4];
    const char* name;  // 08  // src: GUESS (high) ("$Abuse", ...)
};
static_assert(sizeof(Struct_14057fe00_reason) == 0x10, "Struct_14057fe00_reason layout");

constexpr unsigned int kReasonCount = 12;  // src: GUESS (high)
}  // namespace

extern "C" const Struct_14057fe00_reason DAT_1420b42b0[kReasonCount];  // the reasons

extern "C" void* BSString_Assign_0d190(msvc::String* string, const char* text);  // 14010d190: std::string::assign
extern "C" bool ConvertTextToCachedString(const char* key, msvc::String* text);  // 14057fa00: the text of a "$" key, as UTF-8
extern "C" int* std_vector_int_Emplace_reallocate_361d0(msvc::Vector<int>* vector, int* where, const int* value);  // 1401361d0: _Emplace_reallocate
extern "C" void sub_14010e7d0(msvc::Vector<msvc::String>* vector, msvc::String* where, const msvc::String* value);  // constructs a copy in place
extern "C" msvc::String* std_vector_std_string_Emplace_reallocate_0e7e0(msvc::Vector<msvc::String>* vector, msvc::String* where, const msvc::String* value);  // 14010e7e0: _Emplace_reallocate (copies)
extern "C" void DestroyStringRange(msvc::String* first, msvc::String* last);  // 14010ea70: destroys a range of strings
extern "C" void** vector_void_ptr_Emplace_reallocate(msvc::Vector<void*>* vector, void** where, void** value);  // 14011a950: _Emplace_reallocate
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int event, msvc::Vector<void*>* arguments, unsigned int unk);  // 1415bb460: BSPlatform: tells the listeners

namespace {
template <class T, class Reallocate>
__forceinline void PushBack(msvc::Vector<T>* vector, T value, Reallocate reallocate) {
    if (vector->last == vector->endOfBlock) {
        reallocate(vector, vector->last, &value);
        return;
    }
    *vector->last = value;
    ++vector->last;
}
}  // namespace

extern "C" void sub_14057fe00() {
    msvc::Vector<int> codes = {};  // src: GUESS (high)
    msvc::Vector<msvc::String> names = {};  // src: GUESS (high)
    for (unsigned int i = 0; i < kReasonCount; ++i) {
        const Struct_14057fe00_reason& reason = g_MarketplaceContentCollection_SendReportReasons_data[i];  // src: GUESS (high)
        PushBack(&codes, reason.code, std_vector_int_Emplace_reallocate_361d0);

        msvc::String name;  // src: GUESS (high)
        name.size = 0;
        name.capacity = 15;
        name.inlineChars[0] = 0;
        BSString_Assign_0d190(&name, reason.name);
        ConvertTextToCachedString(reason.name, &name);
        if (names.last == names.endOfBlock) {
            std_vector_std_string_Emplace_reallocate_0e7e0(&names, names.last, &name);
        } else {
            sub_14010e7d0(&names, names.last, &name);
            ++names.last;
        }
        if (name.capacity >= 16)
            msvc::Deallocate(name.heapChars, name.capacity + 1);
    }

    msvc::Vector<void*> arguments = {};  // src: GUESS (high)
    PushBack<void*>(&arguments, &codes, vector_void_ptr_Emplace_reallocate);
    PushBack<void*>(&arguments, &names, vector_void_ptr_Emplace_reallocate);
    BSPlatform_DispatchListenerEvent(0x3D, &arguments, 0);
    arguments.Tidy();
    if (names.first) {
        DestroyStringRange(names.first, names.last);
        names.FreeBlock();
        names.first = nullptr;
        names.last = nullptr;
        names.endOfBlock = nullptr;
    }
    if (codes.first)
        codes.FreeBlock();
}
