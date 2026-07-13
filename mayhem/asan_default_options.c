/* mkbwt is an allocate-and-exit batch tool: it builds the BWT/suffix array in
 * memory and exits without freeing. LeakSanitizer would flag those live
 * allocations as leaks on every input, drowning real memory-safety defects in
 * noise. Disable leak detection (ASan/UBSan bug-finding stays on). */
const char *__asan_default_options(void) {
  return "detect_leaks=0";
}
