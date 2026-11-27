SUBDIRS=1.simple_loader 2.simple_masking 3.simple_loader_pico 4.coff_merging 5.iat_hooking demo 6.merging_tradecraft demo tradecraft/guardrails tradecraft/stackspoof

.PHONY: all clean

all clean:
	@for dir in $(SUBDIRS); do \
	    $(MAKE) -C "$$dir" $@ || exit $$?; \
	done
