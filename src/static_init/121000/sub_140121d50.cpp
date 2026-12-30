// name: ResetBumpAllocatorBlock  // src: GUESS (confidence: low) (releases current block via sub_1415a743c, then reassigns begin/cursor/end globals from args)
// Bump-allocator reset: release the current block via sub_1415a743c, then set Src/Src+1/end from args.
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_14369adc8;
extern "C" void* DAT_14369add0;
extern "C" void* DAT_14369add8;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140121d50(__int64 unusedArg /* src: GUESS (low) */, char* buffer /* src: GUESS (low) */, __int64 size /* src: GUESS (low) */, __int64 capacity /* src: GUESS (medium) */) {
  void* oldBuffer = g_StaticInit_FreeGlobalPtrVector_vector;
  if (oldBuffer) {
    if ((((unsigned __int64)g_vector_void_ptr_EmplaceReallocate_ptr - (unsigned __int64)oldBuffer) & ~7ULL) >= 0x1000) {
      unsigned __int64 hdr = *(unsigned __int64*)((char*)oldBuffer - 8);
      if ((unsigned __int64)oldBuffer - hdr - 8 > 0x1f)
        _invalid_parameter_noinfo_noreturn();
      oldBuffer = (void*)hdr;
    }
    ((void (*)(void*))&operator_delete_sized)(oldBuffer);
  }
  g_StaticInit_FreeGlobalPtrVector_vector = buffer;
  g_EraseElementShiftTail8_vector = (void*)(buffer + 8 * size);
  __int64 result = (__int64)(buffer + 8 * capacity);
  g_vector_void_ptr_EmplaceReallocate_ptr = (void*)result;
  return result;
}
