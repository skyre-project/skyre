// sub_140934f80 (IDA: nullsub_282): HUDMenu "myLog" callback registered by HUDMenu::Accept (sub_140934cc0),
// retail is a bare `ret`. Our tree references it by its IDA name (sub_140934cc0.cpp passes `nullsub_282`), so
// that is the symbol defined here. sub_140934f80 itself is already defined (generated/ida_ret/chunk_002.cpp);
// defining it again would be LNK2005, and /alternatename cannot be used: the build only prunes a trap stub for a
// symbol some object DEFINES, so a weak alias would still bind to the trapping stub.

extern "C" void nullsub_282(void) {}
