// name: GMsgFormat::FormatD1<float>  // src: SCALEFORM_SDK (called from a matched function 0.968; declared void GMsgFormat::FormatD1<float>(float const &))
// Puts a number into every place of the format text that asks for this argument.
#include "gfx_text.h"
#include "types/GMsgFormat.h"
#include "global_names.h"  // global names

namespace {
// Memory for small objects: they come from `buffer` as long as there is room, and from the heap after that.
struct StackPool {  // GStackMemPool
    static constexpr size_t kSize = 0x200;

    GMemoryHeap* heap;                  // 00  null: the global one
    char buffer[kSize];                 // 08
    char* next;                         // 208
    size_t bytesLeft;                   // 210

    __forceinline void* Allocate(size_t size) {
        constexpr uintptr_t kAlignment = 8;
        if (bytesLeft < size) {
            GMemoryHeap* from = heap ? heap : GMemory_pGlobalHeap;
            using AllocateFunction = void* (*)(GMemoryHeap* heap, size_t size, size_t alignment, const void* allocationInfo);
            return ((AllocateFunction)(*(GMemoryHeap_vtbl**)from)->Alloc)(from, size, kAlignment, nullptr);
        }
        char* block = next;
        next = (char*)(((uintptr_t)block + size - 1) & ~(kAlignment - 1)) + kAlignment;
        const size_t used = next - (char*)this - offsetof(StackPool, buffer);
        bytesLeft = used < kSize ? kSize - used : 0;
        return block;
    }
};
static_assert(sizeof(StackPool) == 0x218 && offsetof(GMsgFormat, MemPool) == 0x1E0, "GStackMemPool layout");
constexpr size_t kSizeOfDoubleFormatter = 0x1A8;
}  // namespace

extern "C" void* sub_140d6fc90(void* memory, GMsgFormat* format, double value);  // GDoubleFormatter's constructor
extern "C" void GMsgFormat_AddFormatter(GMsgFormat* self, void* formatter, bool isOwner);  // 140d70d40: GMsgFormat::Bind
extern "C" bool GMsgFormat_NextFormatter(GMsgFormat* self);  // 140d72dd0: looks for the next place of this argument

extern "C" void sub_140d033f0(GMsgFormat* self, const float* value) {
    while (GMsgFormat_NextFormatter(self)) {
        void* memory = ((StackPool*)self->MemPool)->Allocate(kSizeOfDoubleFormatter);
        void* formatter = memory ? sub_140d6fc90(memory, self, *value) : nullptr;
        GMsgFormat_AddFormatter(self, formatter, true);
    }
    ++self->FirstArgNum;
}
