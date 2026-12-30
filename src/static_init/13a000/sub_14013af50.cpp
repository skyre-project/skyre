// name: BSTArray::Free  // src: GUESS (confidence: medium) (destroys elements in a range, frees the buffer via large-block header check, nulls three pointers ve)
// Destroy element range [begin,end), free backing buffer (large-block header check), null the three pointers.
extern "C" void UI_MarkdownText_DestroyRecordRange(char* first, char* last);  // 14013c6e0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14013af50(long long* vecFields /* src: GUESS (medium) */) {
  long long result = 0;
  if (*vecFields) {
    UI_MarkdownText_DestroyRecordRange((char*)*vecFields, (char*)vecFields[1]);
    long long bufferBegin = *vecFields;
    long long cap = 0x58 * ((vecFields[2] - *vecFields) / 0x58);
    if ((unsigned long long)cap >= 0x1000) {
      unsigned long long hdr = *(unsigned long long*)(bufferBegin - 8);
      if ((unsigned long long)(bufferBegin - (long long)hdr - 8) > 0x1f)
        _invalid_parameter_noinfo_noreturn();
      bufferBegin = (long long)hdr;
    }
    ((void (*)(long long))operator_delete_sized)(bufferBegin);
    result = 0;
    vecFields[0] = 0;
    vecFields[1] = 0;
    vecFields[2] = 0;
  }
  return result;
}
