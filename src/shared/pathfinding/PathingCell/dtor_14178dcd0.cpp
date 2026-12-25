// dtor_14178dcd0 -- atexit destructor of the pathing factory manager's function-local static creator table
// (DAT_1431eccc8, built in sub_140088700): sub_1404e0780.
extern "C" char DAT_1431eccc8[];
extern "C" void PathingFactoryManager_ClearCreatorTable(void* table);  // 1404e0780
extern "C" void dtor_14178dcd0(void) { PathingFactoryManager_ClearCreatorTable(DAT_1431eccc8); }
