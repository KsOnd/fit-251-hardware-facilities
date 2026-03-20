clear:
	rm -rf *.o *.a *_test

format:
	clang-format -style=LLVM -i `find -regex ".+\.[ch]"`

check-format:
	clang-format -style=LLVM `find -regex ".+\.[ch]"` --dry-run --Werror

test:
	find . -name "*_test" -exec {} \;