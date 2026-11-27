SUBDIRS=1.simple_loader 2.simple_masking 3.simple_loader_pico 4.coff_merging demo tradecraft/guardrails

.PHONY: all clean

all clean:
	@for dir in $(SUBDIRS); do \
	    $(MAKE) -C "$$dir" $@ || exit $$?; \
	done
