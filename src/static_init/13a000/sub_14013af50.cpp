// name: BSTArray::Free  // src: GUESS (confidence: medium) (destroys elements in a range, frees the buffer via large-block header check, nulls three pointers ve)
// Destroy element range [begin,end), free backing buffer (large-block header check), null the three pointers.
extern "C" void UI_MarkdownText_DestroyRecordRange(char* first, char* last);  // 14013c6e0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" long long sub_14013af50(long long* a1) {
  long long result = 0;
  if (*a1) {
    UI_MarkdownText_DestroyRecordRange((char*)*a1, (char*)a1[1]);
    long long v3 = *a1;
    long long cap = 0x58 * ((a1[2] - *a1) / 0x58);
    if ((unsigned long long)cap >= 0x1000) {
      unsigned long long hdr = *(unsigned long long*)(v3 - 8);
      if ((unsigned long long)(v3 - (long long)hdr - 8) > 0x1f)
        _invalid_parameter_noinfo_noreturn();
      v3 = (long long)hdr;
    }
    ((void (*)(long long))operator_delete_sized)(v3);
    result = 0;
    a1[0] = 0;
    a1[1] = 0;
    a1[2] = 0;
  }
  return result;
}
