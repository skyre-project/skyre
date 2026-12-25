// name: StaticInit_AtExit_TESQuestStageItem_Object_1431e0968  // src: GUESS (confidence: medium) (only registers sub_14174ca40 for exit, which cleans up; the global at 1431e0968; used by TESQuestStageItem::GetLogEntry sub_1403e1cd0)
// sub_140021b60 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_1415a7930(&sub_14174ca40) (tail call)
extern "C" void AtExit_FreeQuestLogText();  // 14174ca40
extern "C" void* crt_atexit(void*);  // 1415a7930

extern "C" void* sub_140021b60() { return crt_atexit((void*)AtExit_FreeQuestLogText); }
